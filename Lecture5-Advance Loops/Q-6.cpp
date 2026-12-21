#include<iostream>
using namespace std;
int main(){
    int n , i , sum = 0;
    cout<<"Enter Number : ";
    cin>>n;//

    for(i=1; i<=n; i++){
        sum = sum + (i*i*i);
    }
    cout<<sum;
    return 0;
}