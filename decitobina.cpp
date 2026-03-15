#include<iostream>
using namespace std;
int decitobin(int x){
    int temp=x,result=0;
    while(temp>0){
        int remainder=temp&1;
        result=result+remainder;
        temp>>1;
    }
    cout<<"the result is "<<result<<endl;
}
int main(){
    int x;
    cout<<"enter the decimal"<<endl;
    cin>>x;
    decitobin(x);
}