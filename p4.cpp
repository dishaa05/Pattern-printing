//Problem 4: Right Triangle - Numbers (Rows)

#include<iostream>
using namespace std;

int main(){

    int n=0;
    int number=1;

    cout<<"n=";
    cin>>n;

    for(int i=1; i<=n; i++){
        for(int j=1; j<=i; j++){
            cout<<number<<" ";
            number++;
        }
       cout<<endl; 
    }
    return 0;
}