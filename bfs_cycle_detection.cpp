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

    bool iscyclebfs(int src , vector<int> &vis){
        queue<pair<int,int>> q;
        q.push({src, -1});
        vis[src] = true;

        while(q.size() > 0){
            int u = q.front().first;
            int par = q.front().second;
            q.pop();

            list<int> neighbours = l[u];
            for(int v : neighbours){
                if(!vis[v]){
                    q.push({v,u});
                    vis[v] = true;
                }else{
                    if(v != par){
                        return true;
                    }
                }
            }
        }

        return false;
    }

    bool iscycle(){
        vector<int> vis(V,false);
        for(int i=0 ; i<V ; i++){
            if(!vis[i]){
                if(iscyclebfs(i,vis)){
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
    // g.addedge(1,2);
    g.addedge(0,3);
    g.addedge(2,0);
    g.addedge(3,4);

    cout << g.iscycle();
  
    return 0;
}


