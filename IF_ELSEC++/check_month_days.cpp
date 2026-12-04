//code->19
#include<iostream>
using namespace std;
int main(){
    int month;
    cout<<"Enter the number of your favourite month(1-12):-";
    cin>>month;
    if(month==1||month==3||month==5||month==7||month==8||month==10||month==12){
        cout<<" the given month in 31 days";
    }
    else if(month==4||month==6||month==9||month==11){
        cout<<" the given month in 30 days";
    }
    else if(month==2){
        cout<<" the given month in 28/29 days";
    }
    else{
        cout<<"please enter velid input(1-12)";
    }

    return 0;
}