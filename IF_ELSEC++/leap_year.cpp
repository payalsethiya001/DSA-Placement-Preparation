//code->13
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the year n:-";
    cin>>n;
    if(n%4==0){
        cout<<"the given year is a leap year";
    }
    else{
        cout<<"the given number is not a leap year";
    }
    return 0;
}