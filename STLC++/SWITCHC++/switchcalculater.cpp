//code ->48
#include<iostream>
using namespace std;
int main(){
    int a,b;
    cout<<"enter the two number a and b:-";
    cin>>a>>b;
    char opretion;
    cout<<"enter the opretion(+,-,*,/,%):-";
    cin>>opretion;

    switch(opretion){
        case '+':
        cout<<"sum is:-"<<a+b;
        break;

        case '-':
        cout<<"subtraction is:-"<<a-b;
        break;
        
        case '*':
        cout<<"multiplication is:-"<<a*b;
        break;
        
        case '/':
        cout<<"divition is:-"<<a/b;
        break;
        
        case '%':
        cout<<"modulo is:-"<<a%b;
        break;
        
        default :
        cout<<"invalid input enter right opretion(+,-,*,/,%)";
    }
    return 0;
}