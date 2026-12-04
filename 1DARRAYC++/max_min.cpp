//code->83(a)
#include<iostream>
using namespace std;
int main(){
    int arr[5]={6, 5, 20, 29,7};
    int min = arr[0];
    int max=arr[0];
    for(int i=0; i<5; i++){
        if(arr[i]<min){
            min= arr[i];
        }
        if(arr[i]>max){
            max = arr[i];
        }
    }
    cout<<"minimum number:-"<<min<<endl;
    cout<<"maximum number:-"<<max;
    return 0;
}