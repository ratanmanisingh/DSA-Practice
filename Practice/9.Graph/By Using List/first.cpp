#include <iostream>
using namespace std;

int main(){
    int vertices,edges;
    cout<<"Enter the number of vertices: "<<endl;
    cin>>vertices;
    cout<<"Enter the number of edges: "<<endl; 
    cin>>edges;
    vector<int> graph[100];
    for(int i=0;i<edges;i++){
        int u,v;
        cin>>u>>v;
        graph[u].push_back(v);
        graph[v].push_back(u);
    }
    for (int i=0;i<vertices;i++){
        cout<<i<<"->"<<" ";
        for(int j=0;j<graph[i].size();j++){
            cout<<graph[i][j]<<" ";
        }
        cout<<endl;
    }
}