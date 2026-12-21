// To print 1 4 9 16 25 till 5 Rows ?
#include<iostream>
using namespace std;
int main(){
    int n,i,j;
    cout<<"Enter Number : ";
    cin>>n; //5

    for(i=1; i<=n; i++){
        for(j=1; j<=n; j++){
            cout<<j*j<<" ";  // j = Coloum 
        }
        cout<<endl;
    }

    return 0;
}