//code -> 54
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter  the number n :-";
    cin>>n;
    bool flag = 1;
    for(int i=2; i<n; i++){
      if(n%i==0){
        flag = 0;
        break;
      }
    }
    if (n==0) cout<<"the number is not praim or not composit";
       else  if(flag==0)cout<<"number is not prime"; 
        else cout<<"the  number is  prime"; 
    return 0;
}