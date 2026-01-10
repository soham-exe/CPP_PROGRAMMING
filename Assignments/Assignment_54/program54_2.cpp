#include<iostream>
using namespace std;

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : SumEven
//  Description   : To find the sum of even elements in an array
//  Input         : Array of any data type and its size
//  Output        : Sum of even elements in the array
//  Author        : Soham Sachin Sonar
//  Date          : 10/01/2026
//
////////////////////////////////////////////////////////////////////////////////

template <class T>
T SumEven(T *arr, int iSize)
{
    T sum = 0;
    for(int i = 0; i < iSize; i++)
    {
        if(arr[i] % 2 == 0)
        {
            sum += arr[i];
        }
    }
    return sum;
}
///////////////////////////////////////////////////////////////////////////////
//  Entry point function
///////////////////////////////////////////////////////////////////////////////
int main()
{
    int arr[] = {10,20,30,40,50};
    int iSize = sizeof(arr)/sizeof(arr[0]);
    int iRet = SumEven(arr, iSize);
    cout << "Sum of even elements is : " << iRet << "\n";
    
    return 0;
}