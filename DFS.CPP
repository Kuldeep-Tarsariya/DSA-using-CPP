#include<iostream>
#include<list>
#include<queue>
#include<vector>
using namespace std;

class Graph{
public:
    int V;
    list<int> *l; //Dynamic

    Graph(int V){
        this->V = V;
        l = new list<int> [V];
    }

    void addedge(int u , int v){
        l[u].push_back(v);
        l[v].push_back(u);
    }

    void dfsHelper(int u , vector<bool> &vis){
        cout << u << " ";
        vis[u] = true;

        for(auto v : l[u]){
            if(!vis[v]){
                dfsHelper(v, vis);
            }
        }
    }

    void dfs(){
        int u = 0;   //source
        vector<bool> vis(V, false);
        dfsHelper(u, vis);
    }
};

int main(){
    Graph g(5);

    g.addedge(0,1);
    g.addedge(1,2);
    g.addedge(1,3);
    g.addedge(2,4);

   g.dfs();

    return 0;
}


