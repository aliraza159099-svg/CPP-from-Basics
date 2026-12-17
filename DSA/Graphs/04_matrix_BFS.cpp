#include <iostream>
using namespace std;
#include <vector>
#include <queue>
//the number of nodes
const int V = 4;
//2D array for the matrix implementation
int adj[V][V] = {0};
//adding edges between the connected nodes
void addEdge(int u, int v) {
    adj[u][v] = 1;
    adj[v][u] = 1;
}
//BFS for matrix 
void BFS(int start){
    queue<int> Q;
    vector<bool> vsc(V, false);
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
int main() {
    addEdge(0, 1);
    addEdge(0, 2);
    addEdge(1, 3);
    addEdge(2, 3);
    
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
    BFS(start);
    return 0;
}
