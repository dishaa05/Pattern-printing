//Problem 9: Column Pattern - Numbers

#include<iostream>
using namespace std;

int main(){

    int n=0;
    int number=1;

    cout<<"n=";
    cin>>n;

    for(int i=1; i<=n; i++){
        for(int j=1; j<=n; j++){
            cout<<j<<" ";
            
        }
        cout<<endl;
    }
    return 0;
}