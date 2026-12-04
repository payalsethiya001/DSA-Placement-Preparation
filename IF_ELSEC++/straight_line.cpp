//code->29
#include<iostream>
using namespace std;
int main(){
    float x1, y1, x2, y2, x3, y3;
    cout<<"enter the three points:-";
    cin>> x1 >> y1 >> x2 >>y2 >> x3 >> y3;
    float m1 = (y2-y1)/(x2-x1);
    float m2 = (y3-y2)/(x3-x2);

    if(m1==m2){
        cout<<"the three points on a straight line";
    }
    else{
        cout<<"the three points on not a straight line";
    }
    return 0;
}
