//code->16
#include<iostream>
using namespace std;
int main(){
    char ch;
    cout<<"Enter the character :-";
    cin>>ch;
    if(ch>=32&&ch<=126){
         if((ch>='A'&&ch<='Z')||(ch>='a'&&ch<='z')){
              cout<<"the given character is a alphabet";
        }
         else if(ch>='0'&&ch<='9'){
             cout<<"the given character is a digit ";
        }
         else{
             cout<<"the given character is a special character";
        }
    }
    else{
         cout<<"the given character is not a diphaint character";
    }    
    return 0;
}