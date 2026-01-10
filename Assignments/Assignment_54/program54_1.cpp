#include<iostream>
using namespace std;

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Search
//  Description   : To find an element in an array
//  Input         : Array of any data type and its size, value to search
//  Output        : True if element is found, false otherwise 
//  Author        : Soham Sachin Sonar
//  Date          : 10/01/2026
//
////////////////////////////////////////////////////////////////////////////////

template <class T>
bool Search(T *arr, int iSize, T value)
{
    for(int i = 0; i < iSize; i++)
    {
        if(arr[i] == value)
        {
            return true;
        }
    }
    return false;
}

///////////////////////////////////////////////////////////////////////////////
//  Entry point function
///////////////////////////////////////////////////////////////////////////////
int main()
{
    int arr[] = {10,20,30,40,50};
    int iSize = sizeof(arr)/sizeof(arr[0]);
    int value = 30;
    bool bRet = Search(arr, iSize, value);
    if(bRet == true)
    {
        cout << "Element is present in the array\n";
    }
    else
    {
        cout << "Element is not present in the array\n";
    }

    return 0;
}