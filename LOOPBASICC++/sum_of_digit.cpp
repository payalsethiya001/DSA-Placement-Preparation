//code->68
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number n:-";
    cin>>n;
    int sum=0;
        for(; n!=0; n = n / 10){
            int a = n % 10;
            sum = sum + a;
        }
    cout<<"the sum is all digit is:-"<<sum;
    return 0;
}