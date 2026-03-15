#include<iostream>
using namespace std;
int swap(int &a,int &b){
   int temp=a;
   a=b;
   b=temp;
   return 0;
}
int main(){
    int x,y;
    cout<<"Enter the value of x "<<endl;
    cin>>x;
    cout<<"Enter the value of y"<<endl;
    cin>>y;
    swap(x,y);
    cout<<"The value of x is"<<x<<endl;
    cout<<"The value of y is"<<y<<endl;

}