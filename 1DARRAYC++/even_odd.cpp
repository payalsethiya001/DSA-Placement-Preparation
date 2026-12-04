//code-85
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
    int even = 0;
    int odd = 0;
    for(int i=0; i<n; i++){
        if(arr[i] % 2 == 0){
            even++;
        }
        else{
            odd++;
        }
    }
    cout<<"even element:-"<<even<<endl;
    cout<<"odd element :-"<<odd;

    return 0;
}