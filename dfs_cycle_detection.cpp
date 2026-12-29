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

    bool iscycleDFS(int src , int par , vector<bool> &vis){
        vis[src] = true;
        list<int> neighbors = l[src];

        for(int v : neighbors){
            if(!vis[v]){
                if(iscycleDFS(v,src,vis)){
                    return true;
                }
            }else{
                if(v != par){
                    return true;
                }
            }
        }

        return false;
    }

    bool iscycle(){
        vector<bool> vis(V, false);

        for(int i=0 ; i<V ; i++){
            if(!vis[i]){
                if(iscycleDFS(i,-1,vis)){
                    return true;
                }
            }
        }

        return false;
    }
};

int main(){
    Graph g(5);

    g.addedge(0,1);
    g.addedge(1,2);
    g.addedge(1,3);
    g.addedge(2,4);

    cout << g.iscycle();

    return 0;
}


