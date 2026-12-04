//code -> 50
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter  the number n :-";
    cin>>n;
    cout<<"the factors:-"<<endl;
    for(int i=1; i<=n/2; i++){
        if( n % i == 0){
            cout<<"the factor of given number is:-"<<i<<endl;
        }
    }
    return 0;
}