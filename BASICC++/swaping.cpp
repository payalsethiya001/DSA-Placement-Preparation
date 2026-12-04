//code->40
#include<iostream>
using namespace std;
int main(){
    int a,b;
    cout<<"enter the two number:-";
    cin>>a>>b;
    int temp = a;
    a=b;
    b=temp;
    cout<<"a is:-"<<a<<endl;
    cout<<"b is:-"<<b<<endl;

    return 0;
}