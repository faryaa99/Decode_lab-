#include<iostream>
using namespace std;

void rot(int n, int k)
{
    int arr[100];

    for(int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    k = k % n;

    int temp[100];

    // Save first k elements
    for(int i = 0; i < k; i++)
    {
        temp[i] = arr[i];
    }

    int j = 0;

    // Shift remaining elements
    for(int i = k; i < n; i++)
    {
        arr[j] = arr[i];
        j++;
    }

    // Copy saved elements at the end
    for(int i = 0; i < k; i++)
    {
        arr[j] = temp[i];
        j++;
    }

    for(int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
}
int main()
{
    int n;
    cout<<"enter number of elements you want to enter ";
    cin>>n;
    int k;
    cout<<"enter no of rotataions u want:";
    cin>>k;
    cout<<"enter elements:"<<endl;
    rot(n,k);
}