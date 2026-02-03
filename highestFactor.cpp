#include<iostream>
using namespace std;
int main(){
    int n,f;
    cout<<"Enter n: ";
    cin>>n;
    // for(int i=1;i<n/2;i++){
    //     if(n%i==0)
    //     f = i;
    // }
    // cout<<"Highest factor: "<<f;
    
    //Using Break statement
    for(int i=n/2;i>=1;i--)
    if(n%i==0){
        f=i;
    cout<<"Higthest factor: "<<f;
    break;

    }
}