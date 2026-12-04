//code->22
#include<iostream>
using namespace std;
int main(){
    int s1, s2,s3;
    cout<<"Enter the three sides:-";
    cin>>s1>>s2>>s3;

    if(s1+s2>s3&&s2+s3>s1&&s3+s1>s2){
        cout<<"the triangle is valid";
    }
    else{
        cout<<"the triangle is not valid";
    }
    return 0;
}