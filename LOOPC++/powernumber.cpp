//code -> 49
#include<iostream>
using namespace std;
int main(){
    int n, p;
    int result=1;
    cout<<"enter  the number n and power:-";
    cin>>n>>p;
    for(int i=0; i<p; i++){
        result = result * n;
    }
    cout<<"the power of given number is:-"<<result;
    return 0;
}