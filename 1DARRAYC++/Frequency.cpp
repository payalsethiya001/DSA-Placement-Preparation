//code->90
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
    for(int i= 0; i<=9; i++){
        int count = 0;
            for(int j = 0; j<n; j++ ){
                if(arr[j] == i){
                    count++;
                }
            }
            if(count > 0){
                cout<<i<< "= "<<count <<"time"<<endl;
            }
    }
    return 0;
}