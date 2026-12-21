// To print 11111 to 55555 using nested loops ?
// TO Print 10 5 times multiples time in a row ?
#include<iostream>
using namespace std;
int main(){
    int n,i,j;
    cout<<"Enter Number : ";
    cin>>n; //5

    for(i=1; i<=n; i++){
        for(j=1; j<=n; j++){
            cout<<i<<" ";  // i = row
        }
        cout<<endl;
    }

    return 0;
}