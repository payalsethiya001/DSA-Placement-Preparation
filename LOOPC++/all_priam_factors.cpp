//code -> 81
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter  the number n :-";
    cin>>n;
    for(int k=2; k<=n; k++){
        if( n % k == 0) {
            bool flag = 1;
            for(int j=2; j<k; j++){
                if(k % j == 0){
                    flag = 0;
                break;
                }
            }
            if(flag==1){
                 cout<<k<<endl;
            }
        }
    }
    return 0;
}