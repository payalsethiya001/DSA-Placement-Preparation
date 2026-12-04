//code ->46
#include<iostream>
using namespace std;
int main(){
    int a;
    cout<<"enter the two number";
    cin>>a;

    switch(a%2==0){
        case 1:
        cout<<a<<"is even";
         break;

        case 0:
        cout<<a<<"is odd";
        break;
    }
    return 0;
}