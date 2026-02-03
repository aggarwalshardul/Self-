#include<iostream>
using namespace std;

int main(){
    int cp,sp;
    cout<<"Enter Cost Price: ";
    cin>>cp;
    cout<<"Enter Sellig Price: ";
    cin>>sp;

    if(sp>cp){
        cout<<"Seller has made profit of Rs "<<sp-cp;
    }
    else if(sp==cp){
        cout<<"No profit or loss";
    }
    else{
        cout<<"Seller has made loss of Rs "<<cp-sp;
    }
    return 0;
}