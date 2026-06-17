#include<iostream>
using namespace std;
int main(){
    char op;
    double num1,num2;
    cout<<"Enter 1st number: "<<endl;
    cin>>num1;
    cout<<"Enter operator (+,-,*,/)"<<endl;
    cin>>op;
    cout<<"Enter 2nd number: "<<endl;
    cin>>num2;
    switch (op)
    {
    case '+':
        cout<<"The addition is:  "<<num1+num2<<endl;
        break;
    case '-':
        cout<<"The subtraction is: "<<num1-num2<<endl;
        break;

    case '*':
        cout<<"The multiplatin is: "<<num1*num2<<endl;
        break;
    case '/':
    if(num2!=0){
        cout<<"The Division is: "<<num1/num2<<endl;
    }

    else{
        cout<<"Zero Division Error"<<endl;
    }
        break;
    default:
     cout<<"Invalid Operator! Please use +, -, *, or / only."<<endl;    
        break;
    } 
    return 0;

}