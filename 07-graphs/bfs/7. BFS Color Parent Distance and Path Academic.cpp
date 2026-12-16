#include <bits/stdc++.h>

using namespace std;

int white = 0;
int gray = 1;
int black = 2;

int parent[100], color[100], dist[100];

void bfs(vector < vector < int > > adjList, int v, int e, int s) {
    for (int i = 0; i < v; i++) {
        parent[i] = -1;
        color[i] = white;
        dist[i] = INT_MAX;
    }
    queue < int > q;
    q.push(s);
    color[s] = gray;
    dist[s] = 0;
    while (!q.empty()) {
        int u = q.front();
        q.pop();
        for (int i = 0; i < adjList[u].size(); i++) {
            int n = adjList[u][i];
            if (color[n] == white) {
                color[n] = gray;
                q.push(n);
                dist[n] = dist[u] + 1;
                parent[n] = u;
            }
        }
        color[u] = black;
    }
}

void printPath(int s) {
    if (s == -1) {
        return;
    }
    printPath(parent[s]);
    cout << "->" << s;
}

int main() {
    int v, e;
    cout << "Enter the number of vertices and edges: " << endl;
    cin >> v >> e;
    vector < vector < int > > adjList(v);
    cout << "Enter the edges: " << endl;
    for (int i = 0; i < e; i++) {
        int u, v;
        cin >> u >> v;
        adjList[u].push_back(v);
        adjList[v].push_back(u);
    }
    cout << "Condition of the adjacency list" << endl;
    for (int i = 0; i < v; i++) {
        cout << i << ":->";
        for (int j = 0; j < adjList[i].size(); j++) {
            cout << adjList[i][j];
            if (j != adjList[i].size() - 1) {
                cout << "->";
            }
        }
        cout << endl;
    }
    cout << endl;
    int s;
    cout << "Enter the source vertex: " << endl;
    cin >> s;
    bfs(adjList, v, e, s);
    int maxNodeDistance = INT_MIN, maxNode = 0, source = 0;
    for (int i = 0; i < v; i++) {
        bfs(adjList, v, e, i);
        for (int j = 0; j < v; j++) {
            if (dist[j] > maxNodeDistance) {
                maxNodeDistance = dist[j];
                maxNode = j;
                source = i;
            }
        }
    }
    bfs(adjList, v, e, source);
    cout << "Maximum shortest path: " << endl;
    printPath(maxNode);
    cout << endl;
    cout << "Maximum shortest path distance: " << maxNodeDistance << endl;
    return 0;
}
