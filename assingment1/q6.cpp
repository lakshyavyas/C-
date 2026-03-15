#include<iostream>
using namespace std ;
int arearect(int l,int b){
    return l*b;
};
int main(){
    int l,b;
    cout<<"enter the breadth"<<endl;
    cin>>b;
    cout<<"enter the lenght"<<endl;
    cin>>l;
    cout<<"the are of the rectanlge is: "<<arearect(l,b)<<endl;

}
