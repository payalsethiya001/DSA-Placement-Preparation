#include<iostream>
#include<math.h>
using namespace std;
int main(){
    int n;
    cout<<"enter a decimal number:-";
    cin>>n;

    int i = 1, ans = 0;
    while(n!=0){
        int bit = n % 2;
        ans = bit * i + ans;
        n = n / 2;
        i = i*10;
    }
    cout<<ans;
    return 0;
}