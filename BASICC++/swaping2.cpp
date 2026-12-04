//code -> 41
#include<iostream>
using namespace std;
int main(){
    int a,b;
    cout<<"enter the number a and b:-";
    cin>>a>>b;
    a = a ^ b;
    b = a ^ b;
    a = a ^ b;
    cout<<"a is :-"<<a<<endl;
    cout<<"b is :-"<<b<<endl;
    return 0;
}