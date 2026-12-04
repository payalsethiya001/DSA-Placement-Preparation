//code->5
/* A B C D 
   A B C D  
   A B C D 
   A B C D */
#include<iostream>
using namespace std;
int main(){
int n;
cout<<"enter the number n :-";
cin>>n;

for(int i=1; i<=n; i++){
    for(int j=1; j<=n; j++){
        int a = 64;
        a = a+j;
        cout<< (char)a <<" ";
    }
    cout<<endl;
}
    return 0;
}