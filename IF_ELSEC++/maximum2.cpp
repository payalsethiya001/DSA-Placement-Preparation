//code->9
#include<iostream>
using namespace std;
int main(){
    int a, b;
    cout<<"enter the two number :-";
    cin>>a>>b;
    if(a!=b){
        if(a>b){
            cout<< a << "is a meximum number";
    }
    else{
         cout<< b << "is a meximum number";
        } 
    }
    else{
        cout<<"both number are equal";
    }
    return 0;
}