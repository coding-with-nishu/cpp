#include<iostream>
using namespace std;
int main(){
    int time;
    string period;
    cout<<"enter time: \n";
    cin>>time;
    cout<<"enter am ya pm: \n";
    cin>>period;

    if(time<1 || time>12){
        cout<<"enter time between 1 to 12";
    }
    else{
    if(((period=="pm") && (time>=10))||((period=="am")&&(time<=6))){
        cout<<"Late Night Ride! Rs. 100 extra surge charge applied.";
    }
    else if((period=="pm")&&((time>=5)&&(time<=9))){
        cout << "Peak Hours! Rs. 50 extra rush charge applied." << endl;
    }
    
    else{
        cout<<"Normal Hours! No extra charges.";
    }
}
    return 0;
}
