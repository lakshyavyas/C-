#include<iostream>
using namespace std;
int main(){
    int x;
    cout<<"enter the num"<<endl;
    cin>>x;
    int y=1;
    for(int i=1;i<=x;i++){
        y=y*i;
        cout<<y<<",";
    }
}