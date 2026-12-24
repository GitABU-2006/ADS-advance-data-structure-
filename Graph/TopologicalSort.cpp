#include <iostream>
#include <queue>
#include <vector>
using namespace std;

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

    // Kahn's algorithm (BFS)
    queue<int> q;
    for (int i = 0; i < n; i++) {
        if (indegree[i] == 0) {
            q.push(i);
        }
    }

    vector<int> topoOrder;
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        topoOrder.push_back(u);

        for (int v : adj[u]) {
            indegree[v]--;
            if (indegree[v] == 0) {
                q.push(v);
            }
        }
    }

    if (static_cast<int>(topoOrder.size()) != n) {
        cout << "Graph contains a cycle. Topological sort is not possible." << endl;
    } else {
        cout << "Topological Sort: ";
        for (int node : topoOrder) {
            cout << node << " ";
        }
        cout << endl;
    }

    return 0;
}
