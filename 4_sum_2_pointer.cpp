#include<iostream>
#include<algorithm>
using namespace std;

int main(){
    int arr[] = {0,1,2,-2,2,-1,4,-4};
    int n=8;
    sort(arr , arr+n);
    
    for(int i=0 ; i<n-3 ; i++){
        //skip duplicate i
        if(i>0 && arr[i] == arr[i-1])   continue;

        for(int j=i+1 ; j<n-2 ; j++){
            //skip duplicate j
            if(j>i+1 && arr[j] == arr[j-1])   continue;

            int p=j+1 , q=n-1;
            while(p<q){
                int sum = arr[i] + arr[j] + arr[p] + arr[q];
                if(sum ==  0){
                    cout<<arr[i]<<" "
                        <<arr[j]<<" "
                        <<arr[p]<<" "
                        <<arr[q]<<" "<<endl;
                    p++; 
                    q--;

                    while(p>q && arr[p] == arr[p-1])   p++;
                    while(p<q && arr[q] == arr[q+1])   q--; 
                }
                if(sum < 0)   p++;
                if(sum > 0)   q--;
            }
        }
    }
}