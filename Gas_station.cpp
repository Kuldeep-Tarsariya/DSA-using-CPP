#include<iostream>
#include<vector>
using namespace std;

class solution{
public:
    int Gas_Station(vector<int> &gas , vector<int> &cost){
        int n = gas.size();
        int totGas = 0 , totCost = 0 , currGas = 0 , start = 0;

        for(int i=0 ; i<n ; i++){
            totCost += cost[i];
            totGas += gas[i];
    
            currGas += (gas[i] - cost[i]);
 
            if(currGas < 0){
                start = i + 1;
                currGas = 0;
            }
        }
        
        if(totGas < totCost){
            cout << "The tour of all stations is not possible...!";
            return -1;
        }

        return start;
    }
};

int main(){
    solution gs;
    vector<int> gas = {1,2,4,5,9};
    vector<int> cost = {3,4,1,10,1};

    cout << "You can start your tour from station : " << gs.Gas_Station(gas,cost);

    return 0;
}