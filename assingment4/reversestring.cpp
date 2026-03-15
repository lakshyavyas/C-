#include<iostream>
using namespace std;
void reverse(char *arr,int start,int end){
    if(end<=start){
        return;
    }
    char temp=arr[start];
    arr[start]=arr[end];
    arr[end]=temp;
    reverse(arr,start+1,end-1);

}
void accept(char*arr,int n){
    for (int i=0;i<n;i++){
        cin>>arr[i];
    }
}
void display(char *arr,int n){
        for (int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}


int main(){
    int x;
    cout<<"Enter the number of elments"<<endl;
    cin>>x;
    char arr[x];
    accept(arr,x);
    reverse(arr,0,x-1);
    display(arr,x);
}