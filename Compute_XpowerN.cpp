#include<iostream>
using namespace std;

int main (){
    int x , n;
    cout<<"Enter the X and n : ";
    cin>>x>>n;
    int ans=1;
    int binForm=n;
    while(binForm>0){
        if(binForm%2 == 1){
            ans = ans * x;
        }
        x = x * x;
        binForm = binForm /2;
    }
    cout<<ans;
}