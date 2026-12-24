#include <iostream>
#include <vector>
using namespace std;

bool dfsUndirectedCycle(int u, int parent, const vector<vector<int>>& adj, vector<bool>& visited) {
    visited[u] = true;
    for (int v : adj[u]) {
        if (!visited[v]) {
            if (dfsUndirectedCycle(v, u, adj, visited)) {
                return true;
            }
        } else if (v != parent) {
            return true;
        }
    }
    return false;
}

// state: 0 = unvisited, 1 = visiting (in recursion stack), 2 = visited
bool dfsDirectedCycle(int u, const vector<vector<int>>& adj, vector<int>& state) {
    state[u] = 1;
    for (int v : adj[u]) {
        if (state[v] == 1) {
            return true;
        }
        if (state[v] == 0 && dfsDirectedCycle(v, adj, state)) {
            return true;
        }
    }
    state[u] = 2;
    return false;
}

int main() {
    int type, n, e;
    cout << "1) Undirected Graph  2) Directed Graph\nEnter choice: ";
    cin >> type;

    cout << "Enter number of vertices and edges: ";
    cin >> n >> e;

    vector<vector<int>> adj(n);
    cout << "Enter edges (u v) [0-indexed]:\n";
    for (int i = 0; i < e; i++) {
        int u, v;
        cin >> u >> v;
        if (u >= 0 && u < n && v >= 0 && v < n) {
            adj[u].push_back(v);
            if (type == 1 && u != v) {
                adj[v].push_back(u);
            }
        }
    }

    bool hasCycle = false;
    if (type == 1) {
        vector<bool> visited(n, false);
        for (int i = 0; i < n; i++) {
            if (!visited[i] && dfsUndirectedCycle(i, -1, adj, visited)) {
                hasCycle = true;
                break;
            }
        }
    } else {
        vector<int> state(n, 0);
        for (int i = 0; i < n; i++) {
            if (state[i] == 0 && dfsDirectedCycle(i, adj, state)) {
                hasCycle = true;
                break;
            }
        }
    }

    cout << (hasCycle ? "Cycle detected" : "No cycle detected") << endl;
    return 0;
}
