#include<iostream>
using namespace std;
#include<vector>
#include<queue>

int GRAY=3;
int WHITE=2;
int BLACK=1;


int colors[100];
int dTime[100];
int fTime[100];


int timer=0;


void DFSVisit(vector < vector<  int> > adjList, int V, int E, int u){
    colors[u]=GRAY;
    timer=timer+1;
    dTime[u]=timer;

    for(int v: adjList[u]){
        if(colors[v]==WHITE){
            DFSVisit(adjList,V,E,v);
        }
    }

    colors[u]=BLACK;
    timer=timer+1;
    fTime[u]=timer;

}



void DFS( vector < vector<int> > adjList, int V, int E){
    for(int i=0;i<V;i++){
        colors[i]=WHITE;
    }

    timer=0;

    for(int i=0;i<V;i++){
        if(colors[i]==WHITE){
            DFSVisit(adjList,V,E,i);
        }

    }
}




int main(){
    int V;
    int E;
    cout<<"Enter the number of vertices and edges"<<endl;
    cin>>V;
    cin>>E;

    //vector <string> v;
    vector < vector<int> > adjList;


    for(int i=1;i<=V;i++){
        vector<int> smallContainer;
        adjList.push_back(smallContainer);
    }

    cout<<"Enter the edges"<<endl;
    for(int i=1;i<=E;i++){
        int u,v;
        cin>>u;//0
        cin>>v;//1
        adjList[u].push_back(v);
        //adjList[v].push_back(u);
    }

    for(int i=0;i<V;i++){
        //i=0
        for(int v:adjList[i]){
            cout<<"->"<<v;
        }
        cout<<endl;
    }

    DFS(adjList,V,E);

    cout<<"Condition of the vertex properties"<<endl;
    for(int i=0;i<V;i++){
        cout<<i<<"-color:"<<colors[i]<<"-dtime:"<<dTime[i]<<"-ftime:"<<fTime[i]<<endl;
    }
    return 0;
}

/*
5 6
0 4
0 1
1 4
2 1
1 3
2 3
*/

