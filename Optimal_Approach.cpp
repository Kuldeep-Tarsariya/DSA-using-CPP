#include<iostream>
#include<vector>
using namespace std;

int merge(vector<int> &arr , int st , int mid , int end){
    vector<int> temp;
    int i=st , j=mid+1;
    int count=0;

    while(i<=mid && j<=end){
        if(arr[i] <= arr[j]){
            temp.push_back(arr[i]);
            i++;
        }
        else{
            temp.push_back(arr[j]);
            j++;
            count += (mid-i+1);
        }
    }

    while(i<=mid){
        temp.push_back(arr[i]);
        i++;
    }

    while(j<=end){
        temp.push_back(arr[j]);
        j++;
    }

    for(int idx=0 ; idx<temp.size() ; idx++){
        arr[idx+st] = temp[idx];
    }

    return count;
}

int mergeSort(vector<int> &arr , int st , int end){
    if(st < end){
        int mid = st + (end - st)/2;
        
        int Lcount = mergeSort(arr , st , mid);
        int Rcount = mergeSort(arr , mid+1 , end);

        int count = merge(arr , st , mid , end);
        
        return count + Lcount + Rcount;
    }
    return 0;
}

int main(){
    vector<int> arr = {6 , 3 , 5 , 2 , 7};

    int ans = mergeSort(arr , 0 , arr.size()-1);

    for(auto v : arr){
        cout << v << " ";
    }

    cout << endl;
    cout <<"count : " << ans;

    return 0;
}