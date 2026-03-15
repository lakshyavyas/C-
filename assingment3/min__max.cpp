#include <iostream>
using namespace std;
void sort(int *a, int x)
{
    for (int i = 0; i < x; i++)
    {
        for (int j = 0; j < x - i - 1; j++)
        {
            if (a[j] > a[j + 1])
            {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}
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
    cout << endl;
}
int main()
{
    int x;
    cout << "Enter the number of elments" << endl;
    cin>>x;
    int arr[x];
    accept(arr,x);
    cout<<"Before the sorting"<<endl;
    display(arr,x);
    sort(arr,x);
    cout<<"after the sorting"<<endl;
    display(arr,x);
    cout<<"The min of arr is : "<<arr[0]<<endl;
    cout<<"The second min of arr is : "<<arr[1]<<endl;
    cout<<"The max of arr is : "<<arr[x-1]<<endl;
    cout<<"The second max of arr is : "<<arr[x-2]<<endl;
}