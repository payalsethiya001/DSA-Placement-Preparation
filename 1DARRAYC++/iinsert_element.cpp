//code->88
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
    
    int pos, element;
    cout<<"enter the position:-";
    cin>>pos;
    cout<<"enter the element:-";
    cin>>element;
    
    for(int i = n; i>=pos; i--){
        arr[i] = arr[i-1];
    }
    arr[pos-1]= element;
    n++;
    for(int i = 0; i<n; i++){
        cout<<arr[i]<<endl;
    }
    return 0;
}
