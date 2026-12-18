#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Edge {
    int u;
    int v;
    int weight;
};

vector<int> parent;
vector<int> rnk;

void init(int n) {
    parent.resize(n);
    rnk.resize(n);
    for (int i = 0; i < n; i++) {
        parent[i] = i;
        rnk[i]    = 0;
    }
}

int find(int x) {
    if (parent[x] != x) {
        parent[x] = find(parent[x]);
    }
    return parent[x];
}

void unite(int x, int y) {
    int rx = find(x);
    int ry = find(y);

    if (rx == ry) {
        return;
    }

    if (rnk[rx] < rnk[ry]) {
        swap(rx, ry);
    }
    parent[ry] = rx;

    if (rnk[rx] == rnk[ry]) {
        rnk[rx] += 1;
    }
}


bool compareEdge(Edge a, Edge b) {
    return a.weight < b.weight;
}


void kruskal(int V, vector<Edge>& edges) {

    init(V);
    sort(edges.begin(), edges.end(), compareEdge);

    vector<Edge> mst;
    int totalWeight = 0;

    for (int i = 0; i < edges.size(); i++) {
        int u      = edges[i].u;
        int v      = edges[i].v;
        int weight = edges[i].weight;

        if (find(u) != find(v)) {
            unite(u, v);
            mst.push_back(edges[i]);
            totalWeight = totalWeight + weight;

            if (mst.size() == V - 1) {
                break;
            }
        }
    }

    cout << "Edges in MST:" << endl;
    for (int i = 0; i < mst.size(); i++) {
        cout << mst[i].u << " -- " << mst[i].v
             << "  weight: " << mst[i].weight << endl;
    }
    cout << "Total MST weight: " << totalWeight << endl;
}


int main() {

    int V = 4;

    vector<Edge> edges;
    edges.push_back({0, 1, 10});
    edges.push_back({0, 2,  6});
    edges.push_back({0, 3,  5});
    edges.push_back({1, 3, 15});
    edges.push_back({2, 3,  4});

    kruskal(V, edges);

    return 0;
}
