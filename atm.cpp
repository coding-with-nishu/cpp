#include<iostream>
using namespace std;
int main(){
    int choice;
    //cout<<"-----welcome in ATM------"<<endl;
    cout<<"--Enter 1-3 number for services--"<<endl;
    cout<<"1. this check for balance"<<endl;
    cout<<"2.This is for cash withrow"<<endl;
    cout<<"3.This is for change PIN"<<endl;
    cout << "Enter your choice (1-3): ";
    cin>>choice;
    switch (choice)
    {
    case 1:
        cout<<"your balance is 60000"<<endl;
        break;
    case 2:
        cout<<"Withdrawing cash... Please collect your money! 💵" << endl;
        break;
    case 3:
         cout << "Enter your new 4-digit PIN: " << endl;   
         break;     
    
    default:
        cout << "Invalid choice! Please press 1, 2, or 3 only. ❌" << endl;
        break;
    }
    return 0;
}