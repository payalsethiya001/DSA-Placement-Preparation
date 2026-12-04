//code -> 53
#include<iostream>
using namespace std;
int main(){
    int n, m;
    int LCM;
    cout<<"enter  the number n and m:-";
    cin>>n>>m;

    for(int i= 1; ; i++){
        if(i%n==0&&i%m==0){
            LCM = i;
            break;
        }
    }
    cout<<"the lcm of given number is:-"<<LCM;
    return 0;
}