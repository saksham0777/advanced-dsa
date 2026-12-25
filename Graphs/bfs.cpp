#include <iostream>
#include <list>
#include <vector>
#include <queue>
using namespace std;

class Graph{
    int V;
    list<int> *l;
public:
    Graph(int V){
        this->V=V;
        l=new list<int>[V];
    }
    void addEdge(int u, int v){
        l[v].push_back(u);
        l[u].push_back(v);
    }
    void print(){
        for(int i=0;i<V;i++){
            cout<<i<<":";
            for(int neigh:l[i]){
                cout<<neigh<<" ";
            }
            cout<<endl;
        }
    }
    void bfs(){
        vector<bool> visited(V, false);
        queue<int> Q;
        Q.push(0);
        visited[0]=true;

        while(Q.size()>0){
            int u=Q.front();
            Q.pop();
            cout<<u<<" ";
            for(int x:l[u]){
                if(!visited[x]){
                    visited[x]=true;
                    Q.push(x);
                }
            }
        }
        cout<<endl;
    }
    ~Graph(){
        delete[] l;
    }
};

int main(){

    Graph g(7);
    g.addEdge(0, 1);
    g.addEdge(1, 2);
    g.addEdge(1, 3);
    g.addEdge(2, 4);
    g.addEdge(3, 4);
    g.addEdge(4, 5);
    g.addEdge(5, 6);

    g.print();

    g.bfs();

    return 0;
}