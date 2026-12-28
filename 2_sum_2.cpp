#include<iostream>
#include<unordered_map>
using namespace std;

int main() {
    int arr[] = {5, 2, 7, 11, 15};
    int n = sizeof(arr) / sizeof(arr[0]);
    
    int target;
    cout << "Enter target: ";
    cin >> target;

    unordered_map<int, int> mp;  // value -> index

    for(int i = 0; i < n; i++) {
        int complement = target - arr[i];

        // Check if complement already exists
        if(mp.find(complement) != mp.end()) {
            cout << "Pair found: " 
                 << complement << " and " << arr[i] << endl;
            cout << "Indices: " 
                 << mp[complement] << " and " << i << endl;
            return 0;
        }

        // Store current element
        mp[arr[i]] = i;
    }

    cout << "No pair found.";
} 