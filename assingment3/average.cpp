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

int average(int *arr,int n){
    int result=0;
    for(int i=0;i<n;i++){
        result=result+arr[i];
    }
    return result;
}
int main(){
    int x;
    cout<<"Enter the number of  elments"<<endl;
    cin>>x;
    int arr[x];
    accept(arr,x);
    int res=average(arr,x);
    cout<<"The average is"<<(res)/x;
}