#include<iostream>
using namespace std;
int main(){
    int arr[5]= {10, 20, 30, 40, 50}; //1000 = 10, 1004= 20, 1008 = 30, 1012 = 40, 1016= 50
    int* p = arr;

    cout<<* (p+1)<<endl;   // 1000 + 1 (1 ek integar he isliye 4 biat judegi) 1000 + 4 = 1004 
    cout<<*p++<<endl;      // p = 1000 pahle print fir incriment print 10 and p = 1004
    cout<<*++p<<endl;      // p = 1004 se phle badega fir print karega p = 1008 or print 30
    cout<<*--p<<endl;      //  p= 1008 phle dicriment p = 1004  print 20

    int* start = &arr[1];
    int* end = &arr[4];
    int diff = end - start;
    cout<<diff;  // bich ke verebal print honge ki kitne he 
    return 0;
}