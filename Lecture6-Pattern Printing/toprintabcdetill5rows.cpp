// To print abcde till 5 Rows ?
#include<iostream>
using namespace std;
int main(){
    int n=5 ,i ;

    for(i=1; i<=n; i++){   // outer loop rows 

        for(char j='a'; j<='e'; j++){  // inner loop column 
            cout<<j<<" ";  
        }
        cout<<endl;
    }

    return 0;
}