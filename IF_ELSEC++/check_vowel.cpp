//code->15
#include<iostream>
using namespace std;
int main(){
    char ch;
    cout<<"Enter the character :-";
    cin>>ch;
    if((ch>='A'&&ch<='Z')||(ch>='a'&&ch<='z')){
        if(ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U'||ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'){
            cout<<"the given character is a vowel";
        }
        else{
            cout<<"the given charavter is not a vowel";
        }
    }
    else{
        cout<<"the given character is not a alphabet ";
    }
    return 0;
}