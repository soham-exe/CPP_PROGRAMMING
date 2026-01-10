#include<iostream>
using namespace std;

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Min
//  Description   : To find minimum element in an array using function template
//  Input         : Array of any data type and its size
//  Output        : Minimum element in the array
//  Author        : Soham Sachin Sonar
//  Date          : 10/01/2026
//
////////////////////////////////////////////////////////////////////////////////

template <class T>
T Min(T *arr, int iSize)
{
    T Min = arr[0];
    for(int i = 1; i < iSize; i++)
    {
        if(arr[i] < Min)
        {
            Min = arr[i];
        }
    }
    return Min;
}
///////////////////////////////////////////////////////////////////////////////
//  Entry point function
///////////////////////////////////////////////////////////////////////////////
int main()
{
    int arr[] = {10,20,30,40,50};
    float brr[] = {10.0,3.7,9.8,8.7};
    int iRet = Min(arr,5);
    printf("%d\n",iRet);        // 10
    float fRet = Min(brr,4);
    printf("%f\n",fRet);        // 10.0
    return 0;
}