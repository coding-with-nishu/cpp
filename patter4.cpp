#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter n \n";
    cin>>n;
     int m;
        cout<<"enter m \n";
        cin>>m;
    for(int i=0;i<n;i++){
        
        for(int j=1;j<=m;j++){
            cout<<(char)(64+j);
        }
        cout<<endl;
    }
    return 0;
}
