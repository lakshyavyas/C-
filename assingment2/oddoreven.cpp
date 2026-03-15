#include<iostream>
using namespace std;
int check(int x){
    if (x%2==0){
        return 1;
    }
    return 0;
}
void display(int x){
    if(x==1){
        cout<<"The Number is even"<<endl;
        return ;
    }
    cout<<"The Number is odd"<<endl;

}
int main(){
    int x;
    cout<<"Enter the number"<<endl;
    cin>>x;
    int res=check (x);
    display(res);

}