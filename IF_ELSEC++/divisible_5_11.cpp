//code->12
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number n:-";
    cin>>n;
    if(n%55==0){
        cout<<"the given number is divisible by 5 and 11";
    }
    else{
        cout<<"the given number is not divisible by 5 and 11";
    }
    return 0;
}