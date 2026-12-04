//code -> 77
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter  the number n :-";
    cin>>n;
    int hf=1;
    for(int i=1; i<=n/2; i++){
        if( n % i == 0){
            hf = i;
        }
    }
    cout<<"the highest factors is :-"<<hf;
    return 0;
}