#include<iostream>
using namespace std;
int accept(int *arr,int n){
    for(int i=0;i<n;i++){
        cout<<"Enter the elment"<<endl;
        cin>>arr[i];
    }
}

int sort(int *arr,int n){
    int temp;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++)
        if(arr[j]>arr[j+1]){
            int temp=arr[j+1];
            arr[j+1]=arr[j];
            arr[j]=temp;

        }
        else{}
    }
}
int display(int *arr,int n ){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<",";
    }
}
int main(){
    int x;
    cout<<"How many elments"<<endl; 
    cin>>x;   
    int arr[x];
    accept(arr,x);
    sort(arr,x);
    display(arr,x);
}