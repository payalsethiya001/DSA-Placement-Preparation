//code->70
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number n:-";
    cin>>n;
    int a, rev=0;
    cout<< " The reverse digit of a number is:-";
        for(; n!=0; n = n / 10){
         a = n % 10;
          rev =  rev * 10 + a;
        }
        cout<<rev;
    return 0;
}