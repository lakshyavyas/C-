#include<iostream>
using namespace std;
int to_decimal(int x){
    int temp=x,base=1,result=0;
    while(temp>0){
        int last_digi=temp%10;
        result=result+last_digi*base;
        base=base*2;
        temp=temp/10;
    }
    return result;

}
int to_binary(int x){
    
    int temp=x,result=0,base=1;
    while(temp>0){
    int remainder=temp%2;
    result=result+remainder*base;
    base=base*10;
    temp=temp/2;
}
return result;
    

}
int add(int x,int y){
    return x+y;

}
int main(){
    int x,y;
    cout<<"enter the number";
    cin>>x>>y;
    x=to_decimal(x);
    y=to_decimal(y);
    int res=add(x,y);
    cout<<"the addition of the decimal is "<<res<<endl;
    int binary =to_binary(res);
    cout<<"the binaryt number is "<<binary<<endl;


}