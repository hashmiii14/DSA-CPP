// To print 54321 till 5 Rows ?
#include<iostream>
using namespace std;
int main(){
    int n,i,j;
    cout<<"Enter Number : ";
    cin>>n; //5

    for(i=1; i<=n; i++){
        for(j=n; j>=1; j--){
            cout<<j<<" ";  // j = Coloum 
        }
        cout<<endl;
    }

    return 0;
}