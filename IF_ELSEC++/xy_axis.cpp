//code->30
#include<iostream>
using namespace std;
int main(){
    float x, y;
    cout<<"enter the codinats x and y";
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
        cout<<"the point are on the codrents";
    }
    return 0;
}