#include <iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter rows: ";
    cin>>n;
    int m;
    cout<<"Enter columns: ";
    cin>>m;

    for(int i=0;i<n;i++){
        for(int j = 0;j<m;j++){
            cout<<"*";
        }
        cout<<"\n";
    }
    return 0;
}