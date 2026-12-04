//code->17
#include<iostream>
using namespace std;
int main(){
    char ch;
    cout<<"Enter the character :-";
    cin>>ch;
    if((ch>='A'&&ch<='Z')||(ch>='a'&&ch<='z')){
        if(ch>='A'&&ch<='Z'){
            cout<<"the given alphabet is a uppercase letter";  
        }  
        else{
            cout<<"the given alphabet is a lowercase letter";  
        }
    }
    else{
        cout<<"the given character is not a alphabet ";
    }
    return 0;
}