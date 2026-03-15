#include<iostream>
using namespace std;
int add (int x);
int rec(int x);
int main(){
    int x;
    cout<<"Enter the 4 digit number"<<endl;
    cin>>x;
    int res=rec(x);
    cout<<"the sum of the digits is :"<<res;
};
int add(int x){
    int result=0,temp;
    
    for(int i=0;i<=3;i++){
        temp=x%10;
        result=result + temp;
        x=x/10;
    }
    return result;
};
// with recursion
int rec(int x){
    int temp,res=0;
    if(x==0){
        return 0;
    }
    else{
        temp=x%10;
        res=res+temp;
        return(temp+rec(x/10));
    }

}