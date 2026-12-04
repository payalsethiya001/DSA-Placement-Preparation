//code->69
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number n:-";
    cin>>n;
    int pro = 1;
        for(; n!=0; n = n / 10){
            int a = n % 10;
            pro = pro * a;
        }
    cout<<"the product of all digit is:-"<<pro;
    return 0;
}