//code->42
#include<iostream>
using namespace std;
int main(){
    int num;
    cout<<"enter the number :-";
    cin>>num;
    if((num>=100&&num<=999)||(num<=-100&&num>=-999)){
        cout<<"the given number is a three digit number ";
    }
    else{
        cout<<"the given number is not a three digit number ";
    }
    return 0;
}