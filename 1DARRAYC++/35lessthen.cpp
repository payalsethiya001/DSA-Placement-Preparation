#include<iostream>
using namespace std;
int main(){
    int arr[10] = {95, 90, 31, 25, 100, 50, 65, 30, 52, 28};
    for(int i=0; i<10; i++){
        if(arr[i]<35){
            cout<<"the marks of student less then 35 it's roll no. is:- "<<i<<endl;
        }
    }


    return 0;
}