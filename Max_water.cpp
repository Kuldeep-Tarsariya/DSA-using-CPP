#include<iostream>
#include<climits>
using namespace std;

//Brute force approach-O(n^2)

// int main(){
//     int heights[9] = {1,8,6,2,5,4,8,3,7};
//     int n=9;
//     int maxarea=INT_MIN;
//     for(int i=0 ; i<n ; i++){
//         for(int j=i+1 ; j<n ; j++){
//             int area = (j-1)*min(i,j);
//             maxarea = max(area,maxarea);
//         }
//     }
//     cout<<"Max water the container can store : "<<maxarea;
// }

//Two Pointer Approach-O(n)

int main(){
    int heights[9] = {1,8,6,2,5,4,8,3,7};
    int n=9;
    int lp=0 , rp=n-1;
    int maxwater=0 , h , w , area;
    while(lp<rp){
        w=rp-lp;
        h=min(heights[lp] , heights[rp]);
        area = w*h;
        maxwater = max(maxwater,area);
        heights[lp]<heights[rp] ? lp++ : rp--;
    }
    cout<<"Max water the container can store : "<<maxwater;
}