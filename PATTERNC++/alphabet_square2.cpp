//code->6
/* A A A A 
   B B B B  
   C C C C 
   D D D D */
#include<iostream>
using namespace std;
int main(){
int n;
cout<<"enter the number n :-";
cin>>n;

for(int i=1; i<=n; i++){
    for(int j=1; j<=n; j++){
        int a = 64;
        a = a+i;
        cout<< (char)a <<" ";
    }
    cout<<endl;
}
    return 0;
}