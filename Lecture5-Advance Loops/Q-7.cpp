#include<iostream>
using namespace std;
int main(){
    int n , i ;
    int a=0 ,b=1 , next;
    cout<<"Enter Number : ";
    cin>>n;
    for(i=1; i<=n; i++){
        next = a+b;
        a=b;
        b=next;
    }
    cout<<a;
    return 0;
}