//code->29
/*  #             #
    # #         # #
    #   #     #   #
    #     # #     #
    #     # #     #
    #   #     #   #
    # #         # #
    #             #
          n=4*/
#include<iostream>
using namespace std;
int main(){
int n;
cout<<"enter the number n :-";
cin>>n;
//upper half ke liye
for(int i=1; i<=n; i++){
    for(int j=1; j<=i; j++){
        if(j==1||j==i)  cout<<"* ";
        else    cout<<"  " ;
    }
    for(int j=1;j<=2*n-2*i;j++){
        cout<<"  ";
    }
    for(int j=1; j<=i;j++){
        if(j==1||j==i)  cout<<"* ";
        else    cout<<"  " ;
    }
    cout<<endl;
}
//lower half ke liye
for(int i=1; i<=n; i++){
    for(int j=1; j<=n+1-i;j++){
       if(j==1||j==n+1-i) cout<<"* ";
       else  cout<<"  ";
    }
    for(int j=1; j<=2*(i-1); j++){
        cout<<"  ";
    }
    for(int j=1; j<=n+1-i; j++){
       if(j==1||j==n+1-i) cout<<"* ";
       else   cout<<"  ";
    }
    cout<<endl;
}
    return 0;
}