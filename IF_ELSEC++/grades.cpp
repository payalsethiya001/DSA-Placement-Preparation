//code->26
#include<iostream>
using namespace std;
int main(){
    float maths, biology, computer, physics, english;
    float total, percentage;
    cout<<"enter the marks of all subject:-";
    cin>>maths>>biology>>computer>>physics>>english;

    total = maths + biology + computer + physics + english;
     percentage = (total/500)*100;
     cout <<"the percentage is"<< percentage<<endl;

     if(percentage>=90&&percentage<100){
        cout<<"grade A";
     }
    else if(percentage>=80&&percentage<90){
        cout<<"grade B";
     }
     else if(percentage>=70&&percentage<80){
        cout<<"grade C";
     }
    else if(percentage>=60&&percentage<70){
        cout<<"grade D";
     }
     else if(percentage>=40&&percentage<60){
        cout<<"grade E";
     }
     else if(percentage<40){
        cout<<"grade F or fail";
     }
     else{
        cout<<" invalid input enter the marks under 100";
     }
    return 0;
}