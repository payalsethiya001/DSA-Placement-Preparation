//code -> 52
#include<iostream>
using namespace std;
int main(){
    int n, m;
    cout<<"enter  the number n and m:-";
    cin>>n>>m;
     int min, HCF;

    if(n>m)  min = m;
    else min= n;

    for(int i = 1; i<=min; i++ ){
        if(n%i==0&&m%i==0){
            HCF = i;
        }
    }
    cout<<"the hcf of given number is:-"<<HCF;
    
    
    return 0;
}