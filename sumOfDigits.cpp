#include<iostream>
using namespace std;

int main(){
    int n;
    int m;
    int sum=0;
    cout<<"Enter n: ";
    cin>>n;
    for(;n>0;n=n/10){
        m=n%10;
        sum=sum+m;
    }
    cout<<sum;
}