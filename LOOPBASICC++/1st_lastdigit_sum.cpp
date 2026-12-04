//code->66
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
    sum =  sum + last + first;
    cout<<"the first digit:-"<<first<<endl;
    cout<<"the last digit :-"<<last<<endl;
    cout<<"the sum is:-"<<sum;
    return 0;
}