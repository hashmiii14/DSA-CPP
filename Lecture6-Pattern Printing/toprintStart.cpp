// Q-1 To print ***** in 5 rows 

#include<iostream>
using namespace std;
int main(){
    int n, i , j;
    cout<<"Enter Number : ";
    cin>>n;
    for(j=1; j<=n; j++){

         for(i=1; i<=n; i++){
        cout<<"*";
    }
    cout<<endl;
    }
    return 0;
}