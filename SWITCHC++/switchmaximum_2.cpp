//code ->44
#include<iostream>
using namespace std;
int main(){
    int a,b;
    cout<<"enter the two number a and b";
    cin>>a>>b;

    switch(a>b){
        case 1:
        cout<<a<<"is maximum";
         break;

        case 0:
        cout<<b<<"is maximum";
        break;
    }
    return 0;
}