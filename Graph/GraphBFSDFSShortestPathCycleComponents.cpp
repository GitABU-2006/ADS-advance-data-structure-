#include <algorithm>
#include <iostream>
#include <queue>
#include <vector>
using namespace std;

void bfsTraversal(int start, int n, const vector<vector<int>>& adj) {
    vector<bool> visited(n, false);
    queue<int> q;

    visited[start] = true;
    q.push(start);

    cout << "BFS traversal from " << start << ": ";
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        cout << u << " ";

        for (int v : adj[u]) {
            if (!visited[v]) {
                visited[v] = true;
                q.push(v);
            }
        }
    }
    cout << endl;
}

void dfsHelper(int u, const vector<vector<int>>& adj, vector<bool>& visited) {
    visited[u] = true;
    cout << u << " ";

    for (int v : adj[u]) {
        if (!visited[v]) {
            dfsHelper(v, adj, visited);
        }
    }
}

void dfsTraversal(int start, int n, const vector<vector<int>>& adj) {
    vector<bool> visited(n, false);
    cout << "DFS traversal from " << start << ": ";
    dfsHelper(start, adj, visited);
    cout << endl;
}

void shortestPathBFS(int src, int dest, int n, const vector<vector<int>>& adj) {
    vector<int> dist(n, -1);
    vector<int> parent(n, -1);
    queue<int> q;

    dist[src] = 0;
    q.push(src);

    while (!q.empty()) {
        int u = q.front();
        q.pop();

        for (int v : adj[u]) {
            if (dist[v] == -1) {
                dist[v] = dist[u] + 1;
                parent[v] = u;
                q.push(v);
            }
        }
    }

    if (dist[dest] == -1) {
        cout << "No path exists from " << src << " to " << dest << endl;
        return;
    }

    vector<int> path;
    for (int curr = dest; curr != -1; curr = parent[curr]) {
        path.push_back(curr);
    }
    reverse(path.begin(), path.end());

    cout << "Shortest distance (edges) from " << src << " to " << dest << ": " << dist[dest] << endl;
    cout << "Shortest path: ";
    for (size_t i = 0; i < path.size(); i++) {
        cout << path[i] << (i + 1 < path.size() ? " -> " : "");
    }
    cout << endl;
}

bool detectCycleDFS(int u, int parent, const vector<vector<int>>& adj, vector<bool>& visited) {
    visited[u] = true;
    for (int v : adj[u]) {
        if (!visited[v]) {
            if (detectCycleDFS(v, u, adj, visited)) {
                return true;
            }
        } else if (v != parent) {
            return true;
        }
    }
    return false;
}

void analyzeGraphWithDFS(int n, const vector<vector<int>>& adj) {
    vector<bool> visited(n, false);
    bool hasCycle = false;
    int components = 0;

    for (int i = 0; i < n; i++) {
        if (!visited[i]) {
            components++;
            if (detectCycleDFS(i, -1, adj, visited)) {
                hasCycle = true;
            }
        }
    }

    cout << "Cycle detected (DFS): " << (hasCycle ? "Yes" : "No") << endl;
    cout << "Number of connected components (DFS): " << components << endl;
}

int main() {
    int n, e;
    cout << "Enter number of vertices and edges: ";
    cin >> n >> e;

    vector<vector<int>> adj(n);
    cout << "Enter undirected edges (u v) [0-indexed]:\n";
    for (int i = 0; i < e; i++) {
        int u, v;
        cin >> u >> v;
        if (u >= 0 && u < n && v >= 0 && v < n) {
            adj[u].push_back(v);
            if (u != v) {
                adj[v].push_back(u);
            }
        }
    }

    int src, dest;
    cout << "Enter source vertex: ";
    cin >> src;
    cout << "Enter destination vertex: ";
    cin >> dest;

    if (src < 0 || src >= n || dest < 0 || dest >= n) {
        cout << "Invalid source or destination vertex" << endl;
        return 1;
    }

    bfsTraversal(src, n, adj);
    dfsTraversal(src, n, adj);
    shortestPathBFS(src, dest, n, adj);
    analyzeGraphWithDFS(n, adj);

    return 0;
}
