//code->65
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number n:-";
    cin>>n;
    int last = n % 10;
    int first = n;
    while(first >10){
        first = first / 10;
    }
    cout<<"the first digit:-"<<first<<endl;
    cout<<"the last digit :-"<<last<<endl;
    return 0;
}