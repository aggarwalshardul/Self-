#include<iostream>
using namespace std;
int main(){
    int n;
    int a=1;
    cout<<"Enter total number of terms: ";
    cin>>n;
    for(int i = 1;i<=n;i++){
        cout<<a<<" ";
        a*=2;
    }
}