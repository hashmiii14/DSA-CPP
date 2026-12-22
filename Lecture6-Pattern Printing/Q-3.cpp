#include<iostream>
using namespace std; 
int main(){
    int n,i,j;
    cout<<"Enter Number : ";
    cin>>n; //6 
    for(i=1; i<=n; i++){
        for(j=1; j<=n; j++){
            cout<<j*j*j<<" ";
        }
        cout<<endl;
    }
    return 0;
}