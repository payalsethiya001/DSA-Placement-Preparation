//code ->47
#include<iostream>
using namespace std;
int main(){
    int a;
    cout<<"enter the two number";
    cin>>a;

    switch(a==0){
        case 1:
        cout<<a<<"is zero";
         break;

        case 0:
        switch(a>0){
            case 1:
            cout<<a<<"is positiv";
        break;
          case 0:
          cout<<a<<"is negative";
        break;
        }
        
    }
    return 0;
}