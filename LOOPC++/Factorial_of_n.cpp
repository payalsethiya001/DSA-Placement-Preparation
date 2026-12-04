//code -> 51
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter  the number n :-";
    cin>>n;
    int fac = 1;
    cout<<"The Factorial is:-";
    for(int i=1; i<=n; i++){
        fac = fac * i;
        }
    cout<<fac;
    return 0;
}