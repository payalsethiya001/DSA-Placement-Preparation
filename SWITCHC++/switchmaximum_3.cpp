//code ->45
#include<iostream>
using namespace std;
int main(){
    int a, b, c;
    cout<<"enter the three number a, b and c";
    cin>>a>>b>>c;

    switch(a>b&&a>c){
        case 1:
         cout<<a<<"is maximum";
         break;

        case 0:
            switch(b>c){
                 case 1:
                 cout<<b<<"is maximum";
                 break;

                 case 0:
                 cout<<c<<"is maximam";
                 break;
            }
        
        
    }
    return 0;
}