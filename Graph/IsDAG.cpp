#include <iostream>
#include <queue>
#include <vector>
using namespace std;

// A directed graph is a DAG iff Kahn's topological sort visits all vertices.
bool isDAG(int n, const vector<vector<int>>& adj, vector<int> indegree) {
    queue<int> q;
    for (int i = 0; i < n; i++) {
        if (indegree[i] == 0) {
            q.push(i);
        }
    }

    int processed = 0;
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        processed++;

        for (int v : adj[u]) {
            indegree[v]--;
            if (indegree[v] == 0) {
                q.push(v);
            }
        }
    }

    return processed == n;
}

int main() {
    int n, e;
    cout << "Enter number of vertices and directed edges: ";
    cin >> n >> e;

    vector<vector<int>> adj(n);
    vector<int> indegree(n, 0);

    cout << "Enter directed edges (u -> v) [0-indexed]:\n";
    for (int i = 0; i < e; i++) {
        int u, v;
        cin >> u >> v;
        if (u >= 0 && u < n && v >= 0 && v < n) {
            adj[u].push_back(v);
            indegree[v]++;
        }
    }

    if (isDAG(n, adj, indegree)) {
        cout << "The graph IS a DAG (Directed Acyclic Graph)." << endl;
    } else {
        cout << "The graph is NOT a DAG (it contains a cycle)." << endl;
    }

    return 0;
}
