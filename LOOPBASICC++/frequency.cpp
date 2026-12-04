//code->72
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number n:-";
    cin>>n;
    int digit , real;
    for(int i= 0; i<=9; i++){
        int count = 0;
        real = n;
            while(real != 0){
                digit = real % 10;
                if(digit == i){
                    count++;
                }
                real = real /10;
            }
            if(count > 0){
                cout<<i<< "= "<<count <<"time"<<endl;
            }
    }
    return 0;
}