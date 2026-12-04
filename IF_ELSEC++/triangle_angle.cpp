//code->21
#include<iostream>
using namespace std;
int main(){
    int A1, A2,A3;
    cout<<"Enter the three angles:-";
    cin>>A1>>A2>>A3;

    int total = A1+ A2+ A3;
    if(total==180){
        cout<<"the triangle is valid";
    }
    else{
        cout<<"the triangle is not valid";
    }
    return 0;
}