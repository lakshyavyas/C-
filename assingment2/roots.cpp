#include<iostream>
using namespace std;
double descriminate(int a,int b,int c){
    double resdes=((b*b)-(4*a*c));
    return resdes;
}
double check_descriminate(double resdes,int a,int b){
    if (resdes==0){
        cout<<"There is only 1 root"<<endl;
        double root=((-b)+(sqrt(resdes)))/(2*a);
        cout<<"the root is "<<root<<endl;
    }
    else if(resdes>0){
        cout<<"There are two roots"<<endl;
        double root1=((-b)+(sqrt(resdes)))/(2*a);
        double root2=((-b)-(sqrt(resdes)))/(2*a);
        cout<<"The first root is "<<root1<<endl;
        cout<<"The second root is "<<root2<<endl;
    }
    else{
        cout<<"There are no real roots only imaginary"<<endl;
    }
    return 0;
}
int main(){
    double a,b,c;
    cout<<"Enter the first co"<<endl;
    cin>>a;
    cout<<"Enter the secod co"<<endl;
    cin>>b;
    cout<<"Enter the third co "<<endl;
    cin>>c;
    double resdes=descriminate(a,b,c);
   check_descriminate(resdes,a, b);
}