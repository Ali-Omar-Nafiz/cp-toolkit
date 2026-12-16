#include <bits/stdc++.h>
using namespace std;

vector<int> bellmanFord(int V, vector<vector<int>> &edges, int src) {
    vector<int> dist(V, INT_MAX);
    dist[src] = 0;

    // relax edges V-1 times
    for (int i = 0; i < V - 1; i++) {
        for (auto &e : edges) {
            int u = e[0];
            int v = e[1];
            int wt = e[2];

            if (dist[u] != INT_MAX && dist[u] + wt < dist[v]) {
                dist[v] = dist[u] + wt;
            }
        }
    }

    // check negative cycle
    for (auto &e : edges) {
        int u = e[0];
        int v = e[1];
        int wt = e[2];

        if (dist[u] != INT_MAX && dist[u] + wt < dist[v]) {
            cout << "Negative cycle detected!\n";
            return {};
        }
    }

    return dist;
}

int main() {
    int V = 5;
    int src = 0;

    vector<vector<int>> edges = {
        {0,1,6},
        {0,2,5},
        {1,3,-1},
        {2,1,-2},
        {2,3,4},
        {2,4,3},
        {3,4,3}
    };

    vector<int> d = bellmanFord(V, edges, src);

    for (int x : d) {
        cout << x << " ";
    }
}
