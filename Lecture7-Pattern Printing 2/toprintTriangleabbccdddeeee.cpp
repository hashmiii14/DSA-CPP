// TO print Triangle  
// 1 
// 2 2 
// 3 3 3 
// 4 4 4 4 
// 5 5 5 5 5 
 
#include<iostream>
using namespace std;
int main(){
    int  row , col;
    for(row=1; row<=5; row++){
        char name = 'a'+ (row-1);
        for(col=1; col<=row; col++){
            cout<<name<<" ";
        }
        cout<<endl;
    }
    return 0;
}