#include<iostream>
#include<vector>
using namespace std;


int main()
{
vector<int>v;
int x;
cout<<"Enter the number of elements"<<endl;
cin>>x;
for(int i=0;i<x;i++){
    int y;
    cin>>y;
    v.push_back(y);
}
int f=v.size();
cout<<"THE no of elements are "<<f<<endl;
for(int i=0;i<x;i++){
    cout<<v[i]<<" ";
}}