#include <iostream>
#include <vector>
#include <list>
#include <queue>
using namespace std;
//class to construct the list using Adjacency list
class adjListGraph{
    public:
        int V;
        list<int>* l;
        //the constructor for the initialization of the attributes
        adjListGraph(int size){
            V = size;
            l = new list<int>[size];
        }
        //the method to connect the nodes together
        void addEdge(int u , int v){
            l[u].push_back(v);
            l[v].push_back(u);
        }
        //the method to print the list
        void display(){
            for(int i = 0 ; i < V ; i++){
                cout<<i<<"-> ";
                for(int val : l[i]){
                    cout<<val<<"  ";
                }
                cout<<endl;
            }
        }
        //the BFS method to traverse the graph
        void BFS(int start = 0){
            queue<int> Q;
            //mark all the vertices un visited
            vector<bool> vsc(V, false);
            //the vector to store the predececure
            vector<int> pred(V,-1);
            Q.push(start);
            vsc[start] = true;
            while(!Q.empty()){
                int x = Q.front();
                cout<<x<<" ";
                Q.pop();
                for(int val : l[x]){
                    if(vsc[val] == false){
                        vsc[val] = true;
                        pred[val] = x;
                        Q.push(val);
                    }
                }
            }
        }
};
int main() {
    adjListGraph G1(5);
    G1.addEdge(1,3);
    G1.addEdge(2,3);
    G1.addEdge(2,4);
    G1.addEdge(4,0);
    G1.display();
    G1.BFS(0);
    return 0;
}
