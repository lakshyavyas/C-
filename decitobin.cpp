#include<iostream>
using namespace std;
int main(){
    int x;
    cout<<"enter the decimal"<<endl;
    cin>>x;
    int temp=x,base=1,result=0;
    while(temp>0){
        int remainder=temp%2;
        result=result+remainder*base;
        base=base*10;
        temp=temp/2;

    }
    cout<<result;
}