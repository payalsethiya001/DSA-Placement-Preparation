//code->25
#include<iostream>
using namespace std;
int main(){
    int castprice, sellingprice, profit;
    cout<<"enter the castprice and sellingprice";
    cin>>castprice>>sellingprice;
    profit = sellingprice - castprice;

    if(profit!=0){
        if(profit>0){
            cout<<"profit="<<profit;
        }
        else{
            cout<<"loss="<<profit;
        }
    }
    else{
        cout<<"no profit or no loss";
    }
    return 0;
}