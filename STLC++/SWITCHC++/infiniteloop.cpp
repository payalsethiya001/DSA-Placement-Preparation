#include<iostream>
using namespace std;
int main(){
    int choice;
    while(true){
        cout<<"Enter 0 to exit: ";
        cin>>choice;
        
        switch(choice){
            case 1:
                 cout<< "Hello\n";
                 break;

            case 0 :
                cout<<"exiting...";
                return 0;
        }
    }
    return 0;
}