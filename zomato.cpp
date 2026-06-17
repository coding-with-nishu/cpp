#include<iostream>
using namespace std;
int main(){
    int food_choice;
    cout<<"---Enter number 1-3 for services---"<<endl;
    cout<<"1. Order Pizza"<<endl;
    cout<<"2. Order Burger"<<endl;
    cout<<"3. Order Biryan"<<endl;
    cout<<"Enter number (1-3)"<<endl;
    cin>>food_choice;
    
    switch (food_choice)
    {
    case 1:
        cout<<"You selected Pizza. The Price of Pizza is 299.It is ready within 30 Min. Thanku for visiting here."<<endl;
        break;
    case 2:
        cout<<"You selected Burger. The Price is 99.It is ready within 20 Min.Thanku!"<<endl;
        break;  
    case 3:
        cout<<"You selected Biryan.The Price is 199.It is ready within in 40 Min . Thanku"<<endl;
        break;
    default:
        cout<<"Please enter number 1-3.oky byy ,have a nice day bro"<<endl;
        break;          
    }
    return 0;

}