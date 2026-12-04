//code->87
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the array size:-";
    cin>>n;
    int arr[n];
    int brr[n];
    cout<<"enter the array element:-";
    
    for(int i=0; i<n; i++){
       cin>>arr[i];
    }
    for(int i=0; i<n; i++){
        brr[i] = arr[i];
    }
    cout<<"the copy array brr is:-"<<endl;
    for(int i=0; i<n; i++){
        cout<<brr[i];
    }
    return 0;
}