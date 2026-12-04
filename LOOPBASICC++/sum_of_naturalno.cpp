//code->60
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number n:-";
    cin>>n;
    int sum =0;
    cout<<"the sum of  all  natural number are:-";

    for(int i= 0; i<=n; i++){
        sum = sum + i;
    }
    cout<<sum;
    return 0;
}