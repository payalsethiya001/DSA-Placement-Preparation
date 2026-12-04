//code->12
/* 1  
   1 3
   1 3 5   
   1 3 5 7    */
#include<iostream>
using namespace std;
int main(){
int n;
cout<<"enter the number n :-";
cin>>n;
for(int i=1; i<=n; i++){
    int a=1;
    for(int j=1; j<=i; j++){
        cout<< a<<" " ;
        a = a+2;
    }
    cout<<endl;
}
// // second methode
// for(int i=1;i<=n;i++){
//     for(int j=1;j<=i;j++){
//         cout<<j*2-1<<" ";
//     }
//     cout<<endl;
// }
// //threerd methord
// for(int i=1;i<=n;i++){
//     for(int j=1;j<=i*2-1;j=j+2){
//         cout<<j<<" ";
//     }
//     cout<<endl;
// }
    return 0;
}
