//code ->73
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number n:-";
    cin>>n;
    int digit, rev = 0;
    for(; n!=0; n = n / 10){
         digit = n % 10;
         rev = rev * 10 + digit;
        }
        while(rev > 0){
            digit = rev % 10;

            if(digit == 0) cout<<"zero";
            else if(digit == 1) cout<<"one"<<" ";
            else if(digit == 2) cout<<"two"<<" ";
            else if(digit == 3) cout<<"three"<<" ";
            else if(digit == 4) cout<<"four"<<" ";
            else if(digit == 5) cout<<"five"<<" ";
            else if(digit == 6) cout<<"six"<<" ";
            else if(digit == 7) cout<<"saven"<<" ";
            else if(digit == 8) cout<<"eight"<<" ";
            else cout<<"nine"<<" ";

            rev = rev / 10;
        }
return 0;
    
}