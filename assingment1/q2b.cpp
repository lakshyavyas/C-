#include<iostream>
using namespace std;
int covert(int x){
    int temp=x,decimal=0,base=1;
    while(temp>0){
        int lastdigi=temp%10;
        decimal=decimal+lastdigi*base;
        base=base*2;
        temp=temp/10;

    }
    return decimal;
};
int covt(int x){
    int temp=x,result=0,base=1;
    while(temp>0){
        int remainder=temp%2;
        result=result+base*remainder;
        base=base*10;
        temp=temp/2;

     }
     return result;
};
int main(){
    int x,y,decimal=0,base=1;
    cout<<"enter the binary number"<<endl;
    cin>>x;
    cout<<"enter the 2nd binary number"<<endl;
    cin>>y;
    x=covert(x);
    y=covert(y);
    int result = x+y;
    cout<<"the addition result "<<result<<endl;
    int res=covt(result);
    cout<<"the addittion result "<<res<<endl;

}