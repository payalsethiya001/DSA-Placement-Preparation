//code->89
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the array size:-";
    cin>>n;

    int arr[100];

    cout<<"enter the array element:-";
    for(int i = 0; i<n; i++){
        cin>>arr[i];
    }
    
    int pos;
    cout<<"enter the position:-";
    cin>>pos;
    
    for(int i = pos; i<=n-1; i++){
        arr[i-1] = arr[i];
    }
    n--;
    for(int i = 0; i<n; i++){
        cout<<arr[i]<<endl;
    }
    return 0;
}
    
    // for(int i = n; i>=pos; i--){
    //     arr[i] = arr[i-1];
    // }
    // arr[pos-1]= element;
    // n++;
    // for(int i = 0; i<n; i++){
    //     cout<<arr[i]<<endl;
    // }
