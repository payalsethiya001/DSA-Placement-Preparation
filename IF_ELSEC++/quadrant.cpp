//code->43
#include<iostream>
using namespace std;
int main(){
    float x, y;
    cout<<"enter the codinats x and y:-";
    cin>>x>>y;
    if(x==0&&y==0){
        cout<<"the point are on the origin";
    }
    else if(x==0){
        cout<<"the point is y-axis";
    }
    else if(y==0){
        cout<<"the point is x-axic";
    }
    else{
        if(x>0&&y>0){
            cout<<"the point are on the 1st quadrant";
        }
        else if(x<0&&y>0){
            cout<<"the point are on the 2nd quadrant";
        }
        else if(x<0&&y<0){
            cout<<"the point are on the 3rd quadrant";
        }
        else{
            cout<<"the point are on the 4th quadrant";
        }
    }
    return 0;
}