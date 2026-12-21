// TO print  1 2 3 4 5 to 21 22 23 24 25 till 5 rows ?
#include<iostream>
#include<iomanip>  // setw ke liye zaroori
using namespace std;
int main(){
    int i,n , j , count = 1;
    cout<<"Enter Number : ";
    cin>>n;
    for(j=1; j<=n; j++){

         for(i=1; i<=n; i++){
        cout<<setw(4)<<count;     
        count = count +1;
    }
    cout<<endl;
    }
   
    return 0;
}