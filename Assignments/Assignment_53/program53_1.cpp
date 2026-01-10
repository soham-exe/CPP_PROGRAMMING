#include<iostream>
using namespace std;

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : CopyArray
//  Description   : To copy elements from one array to another using function template
//  Input         : Source array and destination array along with their size
//  Output        : Destination array filled with elements from source array
//  Author        : Soham Sachin Sonar
//  Date          : 10/01/2026
//
////////////////////////////////////////////////////////////////////////////////

template <class T>
void CopyArray(T *src, T *dest, int size)
{
    for(int i = 0; i < size; i++)
    {
        dest[i] = src[i];
    }
}

///////////////////////////////////////////////////////////////////////////////
//  Entry point function
///////////////////////////////////////////////////////////////////////////////
int main()
{
    int arr[] = {10,20,30,40,50};
    int brr[5] = {0};
    CopyArray(arr, brr, 5);
    cout << "Original Integer Array: ";
    for(int i = 0; i < 5; i++)
    {
        cout << arr[i] << " ";
    }
    cout << "Copied Integer Array: ";
    for(int i = 0; i < 5; i++)
    {
        cout << brr[i] << " ";
    }
    return 0;
}