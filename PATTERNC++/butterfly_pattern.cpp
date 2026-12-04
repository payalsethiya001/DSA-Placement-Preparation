//code->26
/*  #             #
    # #         # #
    # # #     # # #
    # # # # # # # #
    # # # # # # # #
    # # #     # # #
    # #         # #
    #             #
          n=4*/
#include<iostream>
using namespace std;
int main(){
int n;
cout<<"enter the number n :-";
cin>>n;
for(int i=1; i<=n; i++){
    //upper half ke liye
    for(int j=1; j<=i; j++){
        cout<<"* " ;
    }
    for(int j=1;j<=2*n-2*i;j++){
        cout<<"  ";
    }
    for(int j=1; j<=i;j++){
        cout<<"* ";
    }
    cout<<endl;
}
for(int i=1; i<=n; i++){
    //lower half ke liye
    for(int j=1; j<=n+1-i;j++){
        cout<<"* ";
    }
    for(int j=1; j<=2*(i-1); j++){
        cout<<"  ";
    }
    for(int j=1; j<=n+1-i; j++){
        cout<<"* ";
    }
    cout<<endl;
}
    return 0;
}