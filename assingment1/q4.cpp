//calculate power
#include<iostream>
using namespace std;
int main(){
    int num;
    int expo;
    cout<<"Enter the num"<<endl;
    cin>>num;
    cout<<"Enter the exponent"<<endl;
    cin>>expo;
    int result=1;
    for(int i=1;i<=expo;i++){
        result=num*result;

    };

    cout<<"the result is "<<result;
}