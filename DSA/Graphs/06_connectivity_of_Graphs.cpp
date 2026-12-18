#include <iostream>
using namespace std;
#include <vector>
#include <queue>
//the number of nodes
const int V = 6;
//2D array for the matrix implementation
int adj[V][V] = {0};
//adding edges between the connected nodes
void addEdge(int u, int v) {
    adj[u][v] = 1;
    adj[v][u] = 1;
}
//BFS for matrix 
void BFS(int start, vector<bool>& vsc){
    queue<int> Q;
    Q.push(start);
    vsc[start] = true;
    while(!Q.empty()){
        int x = Q.front();
        cout<<x <<" ";
        Q.pop();

        for(int i = 0 ; i < V ; i++){
            if(adj[x][i] == 1){
                if(vsc[i] == false){
                    vsc[i] = true;
                    Q.push(i);
                }
            }
        }
    }

}
//this wrapper method is to trace the disconected graph
void traceDisconnected(int start){
    vector<bool> vsc(V, false);
    cout << "Starting BFS from " << start << ": ";
    BFS(start, vsc);
    cout << endl;
    // Now check all vertices to find any unvisited (disconnected) nodes IN THE GRAPH
    for (int i = 0; i < V; i++) {
        if (!vsc[i]) {
            cout << "Unvisited node found: " << i << " -> Traversing component: ";
            BFS(i, vsc);
            cout << endl;
        }
    }

}
int main() {
    addEdge(0, 1);
    addEdge(0, 2);
    addEdge(1, 2);
    addEdge(3, 4);
    addEdge(3,5);
    addEdge(4,5);
    
    //displaying the matrix
    for(int i = 0; i < V; i++) {
        for(int j = 0; j < V; j++) {
            cout << adj[i][j] << "   ";
        }
        cout << endl;
    }
    //taking the start for BFS from the user
    int start;
    cout<<"Enter the starting node : ";
    cin>>start;
    //calling BFS
    traceDisconnected(2);
    return 0;
}
