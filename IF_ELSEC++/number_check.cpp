//code->11
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number n:-";
    cin>>n;
    if(n!=0){
        if(n>0){
            cout<<" the given number is positive";
        }
        else{
             cout<<" the given number is negative";
        }
    }
    else{
        cout<<" the given number is zero";
    }

    return 0;
}