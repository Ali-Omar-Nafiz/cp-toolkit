#include <bits/stdc++.h>

using namespace std;

int WHITE = 0;
int GRAY = 1;
int BLACK = 2;

int color[100];
int dTime[100];
int fTime[100];
int timer = 0;

stack < int > topo;

void dfsVisit(vector < vector < int > > adjList, int s) {
    color[s] = GRAY;
    timer = timer + 1;
    dTime[s] = timer;
    for (auto x: adjList[s]) {
        if (color[x] == WHITE) {
            dfsVisit(adjList, x);
        }
    }
    color[s] = BLACK;
    topo.push(s);
    timer = timer + 1;
    fTime[s] = timer;
}

void dfs(vector < vector < int > > adjList, int v, int e) {
    for (int i = 0; i < v; i++) {
        color[i] = WHITE;
    }
    timer = 0;
    for (int i = 0; i < v; i++) {
        if (color[i] == WHITE) {
            dfsVisit(adjList, i);
        }
    }
}

int main() {
    int v, e;
    cin >> v >> e;
    vector < vector < int > > adjList(v);
    for (int i = 0; i < e; i++) {
        int x, y;
        cin >> x >> y;
        adjList[x].push_back(y);
    }
    dfs(adjList, v, e);
    while (!topo.empty()) {
        cout << topo.top();
        topo.pop();
        if (!topo.empty()) {
            cout << " -> ";
        } else {
            cout << endl;
        }
    }
    return 0;
}

