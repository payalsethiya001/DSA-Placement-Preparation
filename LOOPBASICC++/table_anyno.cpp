//code->63
#include<iostream>
using namespace std;
int main(){
    int n;
    int table =1;
    cout<<"Enter the number n:-";
    cin>>n;
    cout<<"the all even number are:-";

    for(int i= 1; i<=10; i++){
        table = n * i;
        cout<<table<<endl;
    }
    
    return 0;
}