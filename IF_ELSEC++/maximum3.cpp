//code->10
#include<iostream>
using namespace std;
int main(){
    int a, b, c;
    cout<<"enter the three number :-";
    cin>>a>>b>>c;
    if(a!=b&&a!=c&&b!=c){
        if(a>b&&a>c){
             cout<< a << "is a meximum number";
    }
    else if(b>a&&b>c){
            cout<< b << "is a meximum number";
        } 
        else{
            cout<< c << "is a meximum number";  
        }
    }
    else{
         cout<<"three number are equal";
    }
    return 0;
}