//code->17
/* #      #
    #   #
      #
    #   #
  #      # */
#include<iostream>
using namespace std;
int main(){
int n;
cout<<"enter the number n :-";
cin>>n;
int a = n/2 +1;;
for(int i=1; i<=n; i++){
    for(int j=1; j<=n; j++){
        if(j==i||(j+i)==n+1){
            cout<<"* ";
        }
        else{
            cout<<"  ";
        }
    }
    cout<<endl;
}
    return 0;
}