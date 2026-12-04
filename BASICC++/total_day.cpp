//code->36
#include<iostream>
using namespace std;
int main(){
    int days;
    cout<<"Enter the days:-";
    cin>>days;
    int years = days/365;
    days = days % 365;
    cout<<"the years in this days is:-"<<years<<endl;
    int weeks = days / 7;
    cout<<"the weeks in the this days is :-"<< weeks<<endl;
    days = days % 7;
    cout<<" and the days are :-"<< days<<endl;
        return 0;
}