//code->61
#include<iostream>
using namespace std;
int main(){
    int n;
    int sum=0;
    cout<<"Enter the number n:-";
    cin>>n;
    cout<<"the all even number sum are:-";

    for(int i= 0; i<=n; i+=2){
        sum = sum +i; 
    }
    cout<<sum;
    return 0;
}