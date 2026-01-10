#include<iostream>
using namespace std;

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Min
//  Description   : To find the minimum element in an array
//  Input         : Array of any data type and its size
//  Output        : Minimum element in the array
//  Author        : Soham Sachin Sonar
//  Date          : 10/01/2026
//
////////////////////////////////////////////////////////////////////////////////

template <class T>
T Min(T *arr, int iSize)
{
    T min = arr[0];
    for(int i = 1; i < iSize; i++)
    {
        if(arr[i] < min)
        {
            min = arr[i];
        }
    }
    return min;
}
///////////////////////////////////////////////////////////////////////////////
//  Entry point function
///////////////////////////////////////////////////////////////////////////////
int main()
{
    int arr[] = {10,20,30,40,50};
    int iSize = sizeof(arr)/sizeof(arr[0]);
    int iRet = Min(arr, iSize);
    cout << "Minimum element is: " << iRet << "\n";


    return 0;
}