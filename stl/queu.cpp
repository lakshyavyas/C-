#include<iostream>
#include<queue>
using namespace std;
int main(){
    int x;
    cin>>x;
    queue<int>q;
    for(int i=0;i<x;i++){
      int x;
      cin>>x;
        q.push(x);
    }
    cout<<q.front()<<endl;
    cout<<q.back()<<endl;
    q.pop();
    cout<<q.front()<<endl;
}