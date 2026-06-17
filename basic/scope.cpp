#include <iostream>
using namespace std;
void sum(){//function
int x=100;//global variable
cout<<x;
}
int main(){
    int x=10;
    x=20;
    cout<<x;
    sum();// function call
    return 0;
}
