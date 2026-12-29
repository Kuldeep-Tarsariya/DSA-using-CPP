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
    }

    void kahns_algo(){
        vector<int> indeg(V, 0);
        for(int u=0 ; u<V ; u++){
            for(int v : l[u]){
                indeg[v]++;
            }
        }

        queue<int> q;
        for(int i=0 ; i<V ; i++){
            if(indeg[i] == 0){
                q.push(i);
            }
        }

        queue<int> ans;
        while(q.size() > 0){
            int curr = q.front();
            q.pop();
            ans.push(curr);
            for(int v : l[curr]){
                indeg[v]--;
                if(indeg[v] == 0){
                    q.push(v);
                }
            }
        }

        while(!ans.empty()){
            cout << ans.front() << " ";
            ans.pop();
        }
    }
};

int main(){
    Graph g(6);

    g.addedge(5,0);
    g.addedge(4,0);
    g.addedge(3,1);
    g.addedge(4,1);
    g.addedge(2,3);
    g.addedge(5,2);

    g.kahns_algo();

    return 0;
}


