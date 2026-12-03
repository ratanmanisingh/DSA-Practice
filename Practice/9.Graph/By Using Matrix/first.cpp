#include <iostream>
using namespace std;

int main(){
    int vertices,edges;
    cout<<"Enter the number of vertices: "<<endl;
    cin>>vertices;
    cout<<"Enter the number of edges: "<<endl; 
    cin>>edges;
    int graph[100][100]={0};
    for(int i=0;i<edges;i++){
        int u,v;
        cin>>u>>v;
        graph[u][v]=1;
        graph[v][u]=1;
    }
    for (int i=0;i<vertices;i++){
        for(int j=0;j<vertices;j++){
            cout<<graph[i][j]<<" ";
        }
        cout<<endl;
    }

}