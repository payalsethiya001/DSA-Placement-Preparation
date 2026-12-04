//code->78
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number n:-";
    cin>>n;
    int a, rev=0;
    int on = n;
    int sum=0;
        for(; n!=0; n = n / 10){
         a = n % 10;
          rev =  rev * 10 + a;
        }
        sum = on + rev;
        cout<<"the sum of reverse and number:-"<<sum;

    return 0;
}