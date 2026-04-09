//Problem 18: Print Numbers 1 to N in Each Row

#include<iostream>
using namespace std;

int main(){

    int n=0;
    int m=0;

    cout<<"n=";
    cin>>n;

    cout<<"m=";
    cin>>m;

    for(int i=1; i<=m; i++){
        for(int j=1; j<=n; j++){
            cout<<j<<" ";
            
        }
        cout<<endl;
    }
}

