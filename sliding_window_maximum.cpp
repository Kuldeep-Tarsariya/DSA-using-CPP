#include<iostream>
#include<vector>
#include<deque>
using namespace std;

class solution{
public:
    void swm(vector<int> &nums , int k){
        deque<int> dq;
        vector<int> res;
        int n = nums.size();

        for(int i=0 ; i<k ; i++){
            while(dq.size() > 0 && nums[dq.back()] <= nums[i]){
                dq.pop_back();
            }
            dq.push_back(i);
        }

        for(int i=k ; i<n ; i++){
            res.push_back(nums[dq.front()]);

            while(dq.size() > 0 && dq.front() <= i-k){
                dq.pop_front();
            }

            while(dq.size() > 0 && dq.back() <= nums[i]){
                dq.pop_back();
            }

            dq.push_back(i);
        }
        res.push_back(nums[dq.front()]);

        for(int val : res){
            cout << val << " ";
        }
    }
};

int main(){
    solution sw;
    vector<int> nums = {1,3,-1,-3,5,3,6,7};
    int k = 3;
    sw.swm(nums , k);

    return 0;
}