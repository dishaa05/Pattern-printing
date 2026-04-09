//Problem 6: Print N Stars in One Line

#include<iostream>
using namespace std;

int main(){

    int n=0;
    cout<<"n=";
    cin>>n;

    for(int i=1; i<=n; i++){
        for(int j=1; j<=i; j++){
            cout<<"*"<<" ";
        }
    }
    return 0;
}
