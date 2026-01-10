#include<iostream>
using namespace std;

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Reverse
//  Description   : To reverse the elements in an array
//  Input         : Array of any data type and its size
//  Output        : Reversed array
//  Author        : Soham Sachin Sonar
//  Date          : 10/01/2026
//
////////////////////////////////////////////////////////////////////////////////

template <class T>
void Reverse(T *arr, int iSize)
{
    for(int i = 0; i < iSize/2; i++)
    {
        T temp = arr[i];
        arr[i] = arr[iSize - 1 - i];
        arr[iSize - 1 - i] = temp;
    }
}
///////////////////////////////////////////////////////////////////////////////
//  Entry point function
///////////////////////////////////////////////////////////////////////////////
int main()
{
    int arr[] = {10,20,30,40,50};
    int iSize = sizeof(arr)/sizeof(arr[0]);
    Reverse(arr, iSize);
    cout << "Reversed array is: \n";
    for(int i = 0; i < iSize; i++)
    {
        cout << arr[i] << "\n";
    }

    return 0;
}