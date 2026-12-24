#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, e;
    cout << "Enter number of vertices and directed edges: ";
    cin >> n >> e;

    vector<int> indegree(n, 0);
    vector<int> outdegree(n, 0);

    cout << "Enter directed edges (u -> v) [0-indexed]:\n";
    for (int i = 0; i < e; i++) {
        int u, v;
        cin >> u >> v;
        if (u >= 0 && u < n && v >= 0 && v < n) {
            outdegree[u]++;
            indegree[v]++;
        }
    }

    cout << "\nVertex\tIndegree\tOutdegree\n";
    for (int i = 0; i < n; i++) {
        cout << i << "\t" << indegree[i] << "\t\t" << outdegree[i] << endl;
    }

    return 0;
}
