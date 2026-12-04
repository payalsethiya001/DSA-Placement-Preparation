//code->59
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number n:-";
    cin>>n;
    cout<<"the all even number are:-";

    for(int i= 1; i<=n; i+=2){
        cout<<i<<" ";
    }
    return 0;
}