#include<iostream>
#include<algorithm>
using namespace std;

int main(){
    int arr[] = {-1,0,1,2,-1,-4};
    int n=6 ;
    sort(arr , arr+n);

    for(int i=0 ; i<n-2 ; i++){
        //skip duplicate if i
        if(i>0 && arr[i] == arr[i-1]){
            continue;
        }
        int j = i+1 , k = n-1;

        while(j<k){
            int sum = arr[i] + arr[j] + arr[k] ; 

            if(sum == 0){
                cout<<arr[i]<<" "<<arr[j]<<" "<<arr[k]<<" "<<endl;
                k--;
                j++;
                while(j>0 && arr[j] == arr[j-1])   j++;    //skip duplicate of j
                while(k>0 && arr[k] == arr[k+1])   k--;    //skip duplicate of k
            }

            else if(sum < 0)   j++;
            else if(sum > 0)   k--;
        }
    }
    return 0;
}