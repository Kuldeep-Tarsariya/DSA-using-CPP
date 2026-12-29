#include<iostream>
#include<math.h>
using namespace std;

int main(){
    int n;
    cout<<"Enter the number : ";
    cin>>n;
    cout<<"Total digits : "<<(int)(log10(n)+1)<<endl;
    int count=0;
    while(n>0){
        int m=n%10;
        count++;
        cout<<m<<" "<<endl;
        n=n/10;
    }
    cout<<"Total digits : "<<count++<<endl;;
}