//code->28
#include<iostream>
using namespace std;
int main(){
    float units, surcharge, totalbill, amount;
    cout<<"enter the unit";
    cin>>units;

    if(units<=50){
        amount = units *0.50;
    }
    else if(units<=150&&units>50){
        amount = 50 * 0.50 + (units-50) * 0.75;
    }
    else if(units<=250&&units>150){
        amount = 50 * 0.50 + 100 * 0.75 + (units-150) * 1.20;
    }
    else{
        amount = 50 * 0.50 + 100 * 0.75 + 100 * 1.20 + (units- 250)* 1.50;
    }
     
    surcharge = amount * 0.20;
    totalbill = surcharge + amount;

    cout<<"the totalbill is:-"<<totalbill;
    return 0;
}