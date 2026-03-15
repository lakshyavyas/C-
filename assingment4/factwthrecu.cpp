#include<iostream>
using namespace std;
int factorial(int x){
    if (x<=1){
        cout<<1<<" ";

        return 1;
    }
    x=factorial(x-1)*x;
    cout<<x<<" ";
    return x;
}
int main(){
    int x;
    cout<<"Enter the number of elments"<<endl;
    cin>>x;
    factorial(x);
}