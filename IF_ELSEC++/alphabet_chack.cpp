//code->14
#include<iostream>
using namespace std;
int main(){
    char ch;
    cout<<"Enter the character :-";
    cin>>ch;
    if((ch>='A'&&ch<='Z')||(ch>='a'&&ch<='z')){
        cout<<"the given character is a alphabet";
    }
    else{
        cout<<"the given character is not a alphabet ";
    }
    return 0;
}