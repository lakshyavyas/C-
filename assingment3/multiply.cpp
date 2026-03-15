#include<iostream>
using namespace std;

int accept(int *arr,int n){
    for(int i=0;i<n;i++){
        cout<<"Enter the elment"<<endl;
        cin>>arr[i];
    }
}
int display(int *arr,int n ){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<",";
    }}
int multiply(int *arr,int n){
    for(int i=0;i<n;i++){
        arr[i]=arr[i]*2;
    }
}
int main(){
    int x;
    cout<<"enter the number of elments"<<endl;
    cin>>x;
    int arr[x];
    accept(arr,x);
    multiply(arr,x);
    display(arr,x);
}