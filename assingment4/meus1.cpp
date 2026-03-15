#include <iostream>
using namespace std;
int accept();
void sort(int *arr, int x);
void display(int *arr, int x);
void accept_char();
void display_char(char *caar,int x);
int average(int *arr,int n);
void accept_num();
int accept_int(int *arr,int x);
int multiply(int *arr,int x);
int display_num(int *arr,int x);

int accept()
{
    int x;
    cout << "Enter the number of elments " << endl;
    cin >> x;
    int *arr = new int[x];
    for (int i = 0; i < x; i++)
    {
        cout << "enter the number" << endl;
        cin >> arr[i];
    }

    sort(arr, x);
    return 0;
}
void sort(int *arr, int x)

{
    int temp;
    for (int i = 0; i < x; i++)
    {
        for (int j = 0; j < x - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    display(arr, x);
}

void display(int *arr, int x)
{

    for (int i = 0; i < x; i++)
    {
        // cout<<"enter the number"<<endl;
        cout << arr[i] << " ";
    }
}

void accept_char(){
    char a;
    int x;
    cout<<"Enter the number of character";
    cin>>x;
    char *caar = new char[x];
    for(int i=0;i<x;i++){
        cout<<"Enter the character"<<endl;
        cin>>caar[i];
    }
    caar[x]='\0';
    cout<<caar;
    //display_char(caar,x);
}

void accept_num(){
    int x;
    cout<<"Enter the number of elments"<<endl;
    cin>>x;
    int arr[x];
    for(int i=0;i<x;i++){
        cout<<"Enter the elment"<<endl;
        cin>>arr[i];
    }
    int res=average(arr,x);
    cout<<res;

}

int average(int *arr,int n){
    int result=0;
    for(int i=0;i<n;i++){
        result=result+arr[i];
    }
    return (result/n);
}


int accept_int(int *arr,int n){
    for(int i=0;i<n;i++){
        cout<<"Enter the elment"<<endl;
        cin>>arr[i];
    }
}

int multiply(int *arr,int n){
    for(int i=0;i<n;i++){
        arr[i]=arr[i]*2;
    }
}

int display_num(int *arr,int n ){
    for(int i=0;i<n;i++){
        cout<<arr[i]<<",";
    }}


void options()
{
    int x;
    cout << "Enter Your from the option bellow" << endl;
    cout << "1.Accept elments and sort array " << " 2.Accept n characters and print as string " << " 3.Accept n numbers and find average "
    <<"4.Accept n digit and multiply it with 2 "<<endl;;
    cin >> x;
    switch (x)
    {
    case 1:
        accept();
        break;
    case 2:
        accept_char();
        break;
    case 3:
        accept_num();
        break;
    case 4:
        int x;
        cout<<"enter the number of elments"<<endl;
        cin>>x;
        int arr[x];
        accept_int(arr,x);
        multiply(arr,x);
        display_num(arr,x);
        break;
  
    }

}

int main()
{
    options();
}