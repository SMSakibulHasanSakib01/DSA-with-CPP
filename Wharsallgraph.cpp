#include <bits/stdc++.h>
using namespace std;

void warshallTransitiveClosure(vector<vector<int>>& graph, int n) {

    vector<vector<int>> reach = graph;


    for (int k = 0; k < n; ++k) {
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) {
                
                reach[i][j] = reach[i][j] || (reach[i][k] && reach[k][j]);
            }
        }
    }

    
    cout << "Transitive closure matrix (reachability):\n";
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cout << reach[i][j] << " ";
        }
        cout << '\n';
    }
}

int main() {
    int n;
    cout << "Enter number of vertices: ";
    cin >> n;

    vector<vector<int>> graph(n, vector<int>(n));
    cout << "Enter adjacency matrix (0 or 1 entries):\n";
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            cin >> graph[i][j];
        }
    }

    warshallTransitiveClosure(graph, n);
    return 0;
}           