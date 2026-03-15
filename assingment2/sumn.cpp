#include<iostream>
using namespace std;

int sum(int n){
    int x;
    if(n==0){
        return 0;
    }
    x=sum(n-1)+n;
    cout<<x<<endl ;
    return x;
   

}
int main(){
    int x;
    cout<<"enter the digit"<<endl;
    cin>>x;
    sum(x);
}
