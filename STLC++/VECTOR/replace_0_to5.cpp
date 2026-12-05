#include<iostream>
#include<vector>
using namespace std;
    int replace(int n){
        int ans=0;
        int place =1;

    while(n>0){
        int digit = n % 10;
        if(digit == 0){
            digit = 5;
        }
        ans = ans + digit * place;
        place = place * 10;
        n = n/10;
    }
    return ans;
    }
int main(){
    int n = 12002;
    cout<<replace(n)<<endl;

    return 0;
}