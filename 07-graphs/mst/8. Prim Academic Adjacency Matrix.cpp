#include <bits/stdc++.h>

using namespace std;

void prims(vector < vector < int > > graph) {
    int n = graph.size();
    vector < int > key(n, INT_MAX);
    vector < int > parent(n);
    vector < bool > inMst(n, false);
    key[0] = 0;
    parent[0] = -1;
    for (int i = 0; i < n - 1; i++) {
        int u = -1;
        int mn = INT_MAX;
        for (int j = 0; j < n; j++) {
            if (!inMst[j] && key[j] < mn) {
                mn = key[j];
                u = j;
            }
        }
        inMst[u] = true;
        for (int v = 0; v < n; v++) {
            if (graph[u][v] && !inMst[v] && graph[u][v] < key[v]) {
                key[v] = graph[u][v];
                parent[v] = u;
            }
        }
    }
    for (int i = 1; i < n; i++) {
        cout << parent[i] << "->" << i << " :" << graph[i][parent[i]] << endl;
    }
}

int main() {
    vector < vector < int > > graph = {
        { 0, 3, 2, 0, 0, 0 },
        { 3, 0, 5, 7, 8, 0 },
        { 2, 5, 0, 4, 0, 6 },
        { 0, 7, 4, 0, 2, 5 },
        { 0, 8, 0, 2, 0, 0 },
        { 0, 0, 6, 5, 0, 0 }
    };
    prims(graph);
}
