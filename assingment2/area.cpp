#include<iostream>
using namespace std;
int rectangle(int l,int b){
    return l*b;
}
int square(int l){
    return l*l;
}
int circle(int r){
    return 3.147*r*r;
}

int main(){
    int x,l,b,r,res;
    cout<<"Chose the option"<<endl;
    cout<<"1.Rectangle"<<endl<<"2.Square"<<endl<<"3.Circle"<<endl;
    cin>>x;
    switch(x){
        case 1:
            cout<<"Enter the length "<<endl;
            cin>>l;
            cout<<"Enter the breadth"<<endl;
            cin>>b;
            res=rectangle(l,b);
            cout<<"The area of rectangle is :"<<res;
            break;
        
        case 2:
            cout<<"Enter the length"<<endl;
            cin>>l;
            res=square(l);
            cout<<"The area of Square is "<<res;
            break;
            
        case 3:
            cout<<"Enter the radius"<<endl;
            cin>>r;
            res=circle(r);
            cout<<"The area of Circle is "<<res;
            break;
    }




}