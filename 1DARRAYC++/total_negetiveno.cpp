//code->86
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the array size:-";
    cin>>n;
    int arr[n];
    cout<<"enter the array element:-";

    for(int i=0; i<n; i++){
       cin>>arr[i];
    }
    int neg=0;
    for(int i=0; i<5; i++){
        if(arr[i]<0){
            neg++;
        }
    }
    cout<<"total negetive element:-"<<neg;
    return 0;
}