//code->64
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number n:-";
    cin>>n;
    int digit = 0;
    if(n==0){ digit = 1;}
    else{
        for(; n!=0; n= n / 10){
           digit++;
        }
    }
    cout<<digit;
    return 0;
}