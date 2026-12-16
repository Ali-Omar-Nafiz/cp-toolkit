#include<bits/stdc++.h>
using namespace std;

// helper function
int minKey(vector<int> &key, vector<bool> mstTree){
    int min_value = INT_MAX, min_index = INT_MAX;

    for(int k=0; k<key.size(); k++){
        if(mstTree[k]==false && key[k]<min_value)
            {
                min_value = key[k];
                min_index = k;
            }

    }
    return min_index;
}

void prims(vector<vector<int>> &graph){
    int vs = graph.size();

    vector<int> parent(vs, INT_MAX);
    vector<int> key(vs, INT_MAX);
    vector<bool> mstTree(vs, false);

    // take the 1st vertex 0
    key[0] = 0;
    parent[0] = -1;

    // what is out number of edges? vs-1
    int edges = vs - 1;



    for (int e = 0; e<edges; e++){
        // helper function
        int current_v = minKey(key, mstTree);
        mstTree[current_v] = true;

        for(int v =0; v<vs; v++){
            if(graph[current_v][v]!=0 && mstTree[v]==false && graph[current_v][v]<key[v]){
                parent[v] = current_v;
                key[v] = graph[current_v][v];
            }
        }

    }

    // print the tree

    // edge, weight -> loop v-1

    cout<< "Edges\t Weight"<<endl;
    for (int i=1; i<vs; i++){
        // weight = key
        // edge = parent
        cout<< parent[i] <<"-" << i << "\t" << key[i] << endl;
    }

}

int main(){
    vector<vector<int>> graph = {
        { 0, 3, 2, 0, 0, 0 },
        { 3, 0, 5, 7, 8, 0 },
        { 2, 5, 0, 4, 0, 6 },
        { 0, 7, 4, 0, 2, 5 },
        { 0, 8, 0, 2, 0, 0 },
        { 0, 0, 6, 5, 0, 0 }
    };

    prims(graph);
}
