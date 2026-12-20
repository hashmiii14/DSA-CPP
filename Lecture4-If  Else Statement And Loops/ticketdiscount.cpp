#include<iostream>
using namespace std;
int main(){
    int age;
    cout<<"Enter Age : ";
    cin>>age;
    if(age<12){
        cout<<"15% Discount";
    }
    else if(age>12 and age<65){
        cout<<"No Discount ";
    }
    else{
        cout<<"15% Discount";
    }
    return 0;
}