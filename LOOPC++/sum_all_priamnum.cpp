//code -> 80
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter  the number n :-";
    cin>>n;
    int sum = 0;
    for(int i=2; i<=n; i++){
        bool flag = 1;
        for(int j=2; j<i; j++){
            if(i%j==0){
                flag = 0;
            break;
            }
        }
        if(flag==1){
            sum = sum + i;
            cout<<i<<endl;
        }
    }
    cout<<"the sum of:-"<<sum;
    return 0;
}