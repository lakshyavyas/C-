#include<iostream>
#include<cmath>
using namespace std;
int main(){
    double p,r,t;
    double a,ci;
    cout<<"enter the principle";
    cin>>p;
    cout<<"enter the rate";
    cin>>r;
    cout<<"enter the duration";
    cin>>t;
    a=p * pow((1 + r/100) , t);
    ci=a-p;
    cout<<"the principle amount is "<<p<<endl;
    cout<<"the amount is "<<ci;

}

