
#include <iostream>
using namespace std;

void accept(int *arr, int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << "Enter the elment" << endl;
        cin >> arr[i];
    }
}
void display(int *arr, int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << ",";
    }
    cout<<endl;

}

int max(int arr[], int x)
{
    int ma = arr[0];
    for (int i = 0; i < x; i++)
    {
        if (arr[i] >= ma)
        {
            ma = arr[i];
        }
       
    }
     return ma;
}
int min(int arr[], int x)
{
    int mi = arr[0];
    int sec_mi;
    for (int i = 0; i < x; i++)
    {
        if (arr[i] <= mi)
        {
            mi = arr[i];
        }  }
    for(int i=0;i<x;i++)
    {
        if(arr[i]>mi)
    }

    return mi;
}
int main()
{
    int x;
    cout << "enter the number of elments" << endl;
    cin >> x;
    int arr[x];
    accept(arr, x);
    display(arr, x);
    int ma = max(arr, x);
    int mi = min(arr, x);
    display(arr, x);
    cout << "The Max is:" << ma << endl;
    display(arr, x);
    cout << "The Min is:" << mi << endl;
}