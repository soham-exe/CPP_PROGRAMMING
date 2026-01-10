#include<iostream>
using namespace std;

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : CheckSorted
//  Description   : To check if an array is sorted in ascending order
//  Input         : Array and its size
//  Output        : True if sorted, false otherwise
//  Author        : Soham Sachin Sonar
//  Date          : 10/01/2026
//
////////////////////////////////////////////////////////////////////////////////

template <class T>
bool CheckSorted(T *arr, int iSize)
{
    for(int i = 0; i < iSize - 1; i++)
    {
        if(arr[i] > arr[i + 1])
        {
            return false;
        }
    }
    return true;
}
///////////////////////////////////////////////////////////////////////////////
//  Entry point function
///////////////////////////////////////////////////////////////////////////////
int main()
{
    int arr[] = {10,20,30,40,50};
    bool bRet = CheckSorted(arr, 5);
    if(bRet == true)
    {
        cout << "Array is sorted\n";
    }
    else
    {
        cout << "Array is not sorted\n";
    }

    return 0;
}