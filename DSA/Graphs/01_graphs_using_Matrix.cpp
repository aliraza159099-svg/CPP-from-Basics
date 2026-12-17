#include <iostream>
using namespace std;
//the number of nodes
const int V = 4;
//2D array for the matrix implementation
int adj[V][V] = {0};
//adding edges between the connected nodes
void addEdge(int u, int v) {
    adj[u][v] = 1;
    adj[v][u] = 1;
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
    return 0;
}
