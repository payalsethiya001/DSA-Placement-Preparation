//code->24
#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int a, b,c,d , root1, root2;
    cout<<"Enter the coefficients a, b,c";
    cin>>a>>b>>c;
    d = b*b - 4*a*c;
    if(d>0){
       cout<<"two real and different roots:-"<<endl;
       root1 = (-b + sqrt(d))/(2*a);
       root2 = (-b - sqrt(d))/(2*a);
       cout<<"root1="<<root1<<endl<<"root2="<<root2<<endl;
    }
    else if(d==0){
        cout<<"two equal roots:-"<<endl;
        root1 = -d/(2*a);
        root2 = -d/(2*a);
       cout<<"root1="<<root1<<endl<<"root2="<<root2<<endl;
    }
    else{
        cout<<"one real and one imagery roots:-"<<endl;
        root1 = -b/(2*a);
        root2 = sqrt(-d)/(2*a);
       cout<<"root1="<<root1<<endl<<"root2="<<root2<<endl;
    }
return 0;
}