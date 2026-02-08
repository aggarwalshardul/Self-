//WAP to reverse the digit of number without using array
#include<iostream>
using namespace std;

int main(){
    int n;
    int m;
    int rev=0;
    
    cout<<"Enter number: ";
    cin>>n;
    
    
    for(;n>0;n=n/10){
        m=n%10;
        rev=rev*10+m;
       
    }
    cout<<rev;
}
