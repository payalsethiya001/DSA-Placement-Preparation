//code->67
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number n:-";
    cin>>n;
    int last = n % 10;
    int first = n;
    int sum = 0;
    while(first >10){
        first = first / 10;
    }
    int temp = first;
    first = last;
    last = temp;
    cout<<"the swap first digit:-"<<first<<endl;
    cout<<"the swap last digit :-"<<last<<endl;
    return 0;
}