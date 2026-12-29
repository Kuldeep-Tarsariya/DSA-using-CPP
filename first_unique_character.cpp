#include<iostream>
#include<queue>
#include<unordered_map>
using namespace std;

class solution{
public:
    unordered_map<char,int> m;
    queue<int> q;

    char first_unique(string s){
        int n = s.size();
        for(int i=0 ; i<n ; i++){
            if(m.find(s[i]) == m.end()){
                q.push(i);
            }

            m[s[i]]++;

            while(q.size() > 0 && m[s[q.front()]] > 1){
                q.pop();
            }
        }

        if(q.empty()){
            return -1;
        }else{
            return s[q.front()];
        }
    }
};

int main(){
    solution fue;
    string s = "kuldeep";
    cout << fue.first_unique(s) << endl;

    return 0;
}
