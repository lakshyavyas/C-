//2D dynamic array
#include<iostream>
using namespace std;
void acceptdata(int **p,int row, int col){
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            cout<<"Enter the elments for "<<i<<j<<" ";
            cin>>p[i][j];
        }
    }
}
void displaydata(int **p,int row,int col){
    for(int i=0;i<row;i++){
        for(int j=0;j<col;j++){
            cout<<p[i][j]<<" ";
        }
        cout<<endl;
    }
}






int main(){
    int **arr=new int*[3];
    int rows=3,cols=3;
    for(int i=0;i<rows;i++){
        arr[i]=new int[3];
    }
acceptdata(arr,rows,cols);
displaydata(arr,rows,cols);
for(int i=0;i<rows;i++){
    delete[] arr[i];
}
delete []arr;
}
