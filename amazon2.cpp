#include<iostream>
using namespace std;
int main(){
    int bill,final_bill;
    cout<<"Enter your bill payment:-"<<endl;
    cin>>bill;
    if(bill>=5000){
        final_bill=bill-1000;
        cout<<"The bill with discont:-"<<final_bill;
    }
    else if((bill<5000)&&(bill>=2000)){
        final_bill=bill-400;
        cout<<"The bill with discount:-"<<final_bill;
    }
    else{
        cout<<"your bill is:-"<<bill;
    }
    return 0;
}