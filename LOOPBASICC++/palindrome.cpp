//code->71
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number n:-";
    cin>>n;
    int on = n;
int rev =0;
    int a;
        for(; n!=0; n = n / 10){
         a = n % 10;
         rev = rev * 10 + a;
        }
        // palindrom 121 = 121
        if(on==rev) cout<<"number is palindrom number ";
        else  cout<<"the number is not palindrom number";

    return 0;
}