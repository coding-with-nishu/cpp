#include <iostream>
using namespace std;
int x=100;//Global variable
int main(){
    int x=20;//local variable
    cout<<x<<endl;
    cout<<::x<<endl;//use for when access global variable
    return 0;

}