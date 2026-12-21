// To print aaaaa to eeeee till 5 Rows ?
#include<iostream>
using namespace std;
int main(){
    int n ,i , j ;
    cout<<"Enter Number : ";
    cin>>n; //5

    for(i=1; i<=n; i++){   // outer loop rows 
        char name = 'a' + (i-1);
        for(j=1; j<=n; j++){  // inner loop column 
            cout<<name<<" ";  
        }
        cout<<endl;
    }

    return 0;
}