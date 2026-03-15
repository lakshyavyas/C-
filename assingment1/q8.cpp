#include<iostream>
using namespace std;
int series(int x);
int main(){
    int x;
    cout<<"Enter the digit for fibonaci"<<endl;
    cin>>x;
    for(int i=0;i<x;i++){
        cout<<series(i);
    }
}
int series(int x){
    int result=0;
    if(x<=1){
        return x;
    }
    else{
    return series(x-1)+series(x-2);}

}