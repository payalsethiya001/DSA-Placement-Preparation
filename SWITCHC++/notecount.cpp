#include<iostream>
using namespace std;
int main(){
    int amount;
    int note;

    cout<<"enter amount";
    cin>>amount;

    int arr[] = {100, 50, 20, 10, 5, 2, 1};
     
    for(int i = 0; i<7; i++){
        switch (arr[i])
        {
        case 100:
            note = amount / 100;
            cout<<"100 notes :- "<<note<<endl;
            amount = amount % 100;
            break;
        case 50:
            note = amount / 50;
            cout<<"50 notes :- "<<note<<endl;
            amount = amount % 50;
            break;
        case 20:
            note = amount / 20;
            cout<<"20 notes :- "<<note<<endl;
            amount = amount % 20;
            break;
        case 10:
            note = amount / 10;
            cout<<"10 notes :- "<<note<<endl;
            amount = amount % 10;
            break;
        case 5:
            note = amount / 5;
            cout<<"5 notes :- "<<note<<endl;
            amount = amount % 5;
            break;
        case 2:
            note = amount / 2;
            cout<<"2 notes :- "<<note<<endl;
            amount = amount % 2;
            break;    
        case 1:
            note = amount / 1;
            cout<<"1 notes :- "<<note<<endl;
            amount = amount % 1;
            break;
        }
    }
    return 0;
}