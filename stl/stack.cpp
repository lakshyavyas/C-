#include<stack>
#include<iostream>
using namespace std;
int main(){
    stack<int>st;
    int x;
    cout<<"Enter the number of elements"<<endl;
    cin>>x;
    for(int i=0;i<x;i++){
        int y;
        cin>>y;
        st.push(y);
    }
    int count=0;
    for(int i=0;i<2;i++){
        int x;
        x=st.top();
        cout<<x;
        st.pop();
        count++;
    }
    cout<<endl;
        cout<<"The new top element"<<st.top();
   

}