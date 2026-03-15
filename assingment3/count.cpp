#include<iostream>
using namespace std;
int accept(char *arr,int n){
    for(int i=0;i<n;i++){
        cout<<"Enter the elment"<<endl;
        cin>>arr[i];
    }
}
int display(char *arr,int n ){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<",";
    }}


int count(char *arr,int n,char a){
    int count=0;
    for(int i=0;i<n;i++){
        if(arr[i]==a){
            ++count;
        }
    
    }
return count;
}
int main(){
    int x;
    cout<<"Enter the number of characters ";
    cin>>x;
    char a;
    cout<<"Enter the characte to counht"<<endl;
    cin>>a;
    char arr[a];
    accept(arr,x);
    int res=count(arr,x,a);
    cout<<"The count is "<<res;
    display(arr,x);
}
