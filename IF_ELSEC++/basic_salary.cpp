//code ->27
#include<iostream>
using namespace std;
int main(){
    float salary, HRA, DA, Gross;
    cout<<"enter the salary";
    cin>>salary;

    if(salary<=10000){
        HRA = salary * 0.20;
        DA =  salary * 0.80;
    }
    else if(salary<=20000&&salary>10000){
        HRA = salary * 0.25;
        DA  = salary * 0.90;
    }
    else{
        HRA = salary * 0.30;
        DA  = salary * 0.95;
    }
    Gross = salary + HRA + DA;
    cout<<"total salary:-"<<Gross;

    return 0;
}