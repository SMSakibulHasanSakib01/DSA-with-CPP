#include <iostream>
#include <vector>
#include <climits>
using namespace std;

class Edge {
public:
    int src, dest, wt;
    Edge(int s, int d, int w) {
        src = s;
        dest = d;
        wt = w;
    }
};

void createGraph(vector<Edge> graph[]) {
    graph[0].push_back(Edge(0, 1, 2));
    graph[0].push_back(Edge(0, 2, 4));
    graph[1].push_back(Edge(1, 2, -4));
    graph[2].push_back(Edge(2, 3, 2));
    graph[3].push_back(Edge(3, 4, 4));
    graph[4].push_back(Edge(4, 1, -1));
}

void bellmanFord(vector<Edge> graph[], int V, int src) {
    vector<int> dist(V, INT_MAX);
    dist[src] = 0;

    // Relax edges V-1 times
    for (int i = 0; i < V - 1; i++) {
        for (int u = 0; u < V; u++) {
            for (Edge e : graph[u]) {
                int v = e.dest;
                int wt = e.wt;
                if (dist[u] != INT_MAX && dist[u] + wt < dist[v]) {
                    dist[v] = dist[u] + wt;
                }
            }
        }
    }

    // Check for negative weight cycle
    for (int u = 0; u < V; u++) {
        for (Edge e : graph[u]) {
            int v = e.dest;
            int wt = e.wt;
            if (dist[u] != INT_MAX && dist[u] + wt < dist[v]) {
                cout << "Negative weight cycle exists\n";
                return;
            }
        }
    }

    // Print shortest distances
    for (int i = 0; i < V; i++) {
        if (dist[i] == INT_MAX)
            cout << "INF ";
        else
            cout << dist[i] << " ";
    }
    cout << endl;
}

int main() {
    int V = 5;
    vector<Edge> graph[V];

    createGraph(graph);
    bellmanFord(graph, V, 0);

    return 0;
}