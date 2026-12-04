//code->84(a)
#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int arr[]={30, 5, 20, 29,7};
    int n=5;
    sort(arr, arr+n);  // arr[] = {5, 7, 20, 29, 30}
    cout<<"maximum number:-"<<arr[n-1]<<endl;
    cout<<"the seconde maximum number:-"<<arr[n-2];
    return 0;
}