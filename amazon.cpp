//E-Commerce Discount Engine (Amazon Bill System)
#include<iostream>
using namespace std;
int main(){
    int Bill,Finall_Bill;
    cout<<"Enter your bill payment:-"<<endl;
    cin>>Bill;
    Finall_Bill=Bill-500;
    if(Bill>=2000)
    {
        cout<<"Your finall bill is with discount is this:-"<<Finall_Bill<<endl;

    }
    else{
        cout<<"Your Bill is without Discount:-"<<Bill<<endl;
    }
    cout<<"Thanku for shopping Have a nice day"<<endl;
    return 0;
}