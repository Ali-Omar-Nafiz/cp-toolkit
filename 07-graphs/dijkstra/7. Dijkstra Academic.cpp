#include <iostream>
#include <vector>
#include <queue>
using namespace std;

vector<int> dijkstra(vector<vector<pair<int, int>>> &adj, int src){
    int V = adj.size();

    vector<int> dist(V, 1e9);
    dist[src] = 0;

    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int,int>>> pq;
    pq.push(make_pair(0, src));

    while(!pq.empty()){
        pair<int, int> top = pq.top();
        pq.pop();

        int d = top.first;
        int u = top.second;

        if(d > dist[u]){
            continue;
        }

        for(int i=0;i<adj[u].size();i++){
            int v = adj[u][i].first;
            int w = adj[u][i].second;

            if(dist[u]+w < dist[v]){
                dist[v] = dist[u] + w;
                pq.push(make_pair(dist[v], v));
            }
        }

    }
    return dist;
}


int main(){
    int src = 0;
    vector<vector<pair<int, int>>> adj(5);
    adj[0] = {{1,4}, {2,8}};
    adj[1] = {{0,4}, {4,6}, {2,3}};
    adj[2] = {{0,8}, {3,2}, {1,3}};
    adj[3] = {{2,2}, {4,10}};
    adj[4] = {{1,6}, {3,10}};

    vector<int> result = dijkstra(adj, src);

    for(int d: result){
        cout<< d << " ";
    }

    return 0;
}
