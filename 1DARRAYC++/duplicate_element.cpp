//code->92
#include<iostream>
using namespace std;
int main(){
    int arr[100];

    int n;
    cout<<"Enter the number n:-";
    cin>>n;
    
    cout<<"enter array element";
    for(int i=0; i<n; i++){
        cin>>arr[i];
    }
    
    for(int i=0; i<n; i++){
        bool flag = false;
        for(int j = 0; j<n; j++){
            if(arr[j] == arr[i] && i!=j){
                flag = true;
                break;
            }
        }

        if(flag==true) continue;
            int count = 0;
        for(int j=0; j<n; j++){
            if(arr[i]==arr[j]){
                count++;
            }
        }
        if(count>1){
            cout<<"the duplicate element is :-"<<arr[i]<<endl;
            } 
        }
    return 0;
}