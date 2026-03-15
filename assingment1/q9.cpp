#include<iostream>
using namespace std;
void binary(int x){
    if (x==0){
        return;
    }
    binary(x/2);
    cout<<(x%2);
}
int main(){
    int x ;
    cout<<"enter the decimal digit"<<endl;
    cin>>x;
    binary(x);
}