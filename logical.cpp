// &&,||,!
#include<iostream>
using namespace std;
int main(){
int a;
int b;
cout<<"Enter value of a:-"<<endl;
cin>>a;
cout<<"enter the value of b:-"<<endl;
cin>>b;
cout<<((a==b)&&(a<=b))<<endl;
cout<<((a<b)||(a>b))<<endl;
cout<<(!(a<b)||(a>b))<<endl;
return 0;
}
