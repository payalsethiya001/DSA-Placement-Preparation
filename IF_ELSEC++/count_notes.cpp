//code->20
#include<iostream>
using namespace std;
int main(){
    int amount;
    cout<<"enter the amount:-";
    cin>>amount;

    int notes500 = amount / 500;
    amount = amount % 500;

    int notes200 = amount / 200;
    amount = amount % 200;

    int notes100 = amount / 100;
    amount = amount % 100;

    int notes50 = amount / 50;
    amount = amount % 50;

    int notes20 = amount / 20;
    amount = amount % 20;

    int notes10 = amount / 10;
    amount = amount % 10;

    int notes5 = amount / 5;
    amount = amount % 5;

    int notes2 = amount / 2;
    amount = amount % 2;

    int notes1 = amount / 1;
    amount = amount % 1;

    cout<<"notes of 500 is :-"<<notes500<<endl;
    cout<<"notes of 200 is :-"<<notes200<<endl;
    cout<<"notes of 100 is :-"<<notes100<<endl;
    cout<<"notes of 50 is :-"<<notes50<<endl;
    cout<<"notes of 20 is :-"<<notes20<<endl;
    cout<<"notes of 10 is :-"<<notes10<<endl;
    cout<<"notes of 5 is :-"<<notes5<<endl;
    cout<<"notes of 2 is :-"<<notes2<<endl;
    cout<<"notes of 1 is :-"<<notes1<<endl;
    return 0;
}