#include<iostream>
#include<vector>
using namespace std;

vector<int> bellman_ford(int V,vector<vector<int>> &edges,int src){
    vector<int> dist(V,1e9);// 1e9 = 1000000000
    dist[src] = 0;

    for(int i=0; i<V; i++){
        for(vector<int> edge : edges){
                //{0,1,6}
            int u = edge[0];
            int v = edge[1];
            int wt = edge[2]; //weight

            if(dist[u] != 1e9 && dist[u]+wt < dist[v]){
                if(i == V-1){
                    return {-1};
                }

                dist[v] = dist[u] + wt;
            }
        }
    }
    return dist;
}


int main(){
    int V = 5; //number of vertex in graph
    int src = 0;

    vector<vector<int>> edges ={
        //source,dest,weight
        {0,1,6},
        {0,2,5},
        {1,3,-1},
        {2,1,-2},
        {2,3,4},
        {2,4,3},
        {3,4,3}
    };

    vector<int> res = bellman_ford(V, edges, src);

    for(int d : res){
        cout<< d <<" ";
    }

}
