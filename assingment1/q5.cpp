#include<iostream>
using namespace std;
//using 3rd variable
int swap (int x,int y){
    int temp=x;
    x=y;
    y=temp;
    cout<<"the x is "<<x;
    cout<<"the y is "<<y;
    return 0;
}
//without using 3rd variable
int swap2(int x,int y){
    x=x+y;//10+20=30
    y=x-y;//30-20=10
    x=x-y;//30-10=20
    return 0;
}
int main(){
    int x,y;
    cout<<"enter the x"<<endl;
    cout<<"enter the y"<<endl;
    cin>>x;
    cin>>y;
    cout<<"the number withput swap"<<x<<endl<<y<<endl;
    swap(x,y);

}
