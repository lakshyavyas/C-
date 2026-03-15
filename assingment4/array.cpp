#include<iostream>
using namespace std;
void arra(int *arr,int n){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<",";
    }

}
void accept(int *arr,int n){
    for (int i=0;i<n;i++){
        cin>>arr[i];
    }
}
int main(){
    int x;
    cout<<"Enter the number of elemnts in array"<<endl;
    cin>>x;
    int arr[x];
    accept(arr,x);
    arra(arr,x);

}