#include<iostream>
using namespace std;

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Max
//  Description   : To find maximum element in an array using function template
//  Input         : Array of any data type and its size
//  Output        : Maximum element in the array
//  Author        : Soham Sachin Sonar
//  Date          : 10/01/2026
//
////////////////////////////////////////////////////////////////////////////////

template <class T>
T Max(T *arr, int iSize)
{
    T max = arr[0];
    for(int i = 1; i < iSize; i++)
    {
        if(arr[i] > max)
        {
            max = arr[i];
        }
    }
    return max;
}
///////////////////////////////////////////////////////////////////////////////
//  Entry point function
///////////////////////////////////////////////////////////////////////////////
int main()
{
    int arr[] = {10,20,30,40,50};
    float brr[] = {10.0,3.7,9.8,8.7};
    int iRet = Max(arr,5);
    printf("%d\n",iRet);
    float fRet = Max(brr,4);
    printf("%f\n",fRet);
    return 0;
}