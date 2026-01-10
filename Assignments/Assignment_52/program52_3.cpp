#include<iostream>
using namespace std;

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : AddN
//  Description   : To add all elements of an array using function template
//  Input         : Array of any data type and its size
//  Output        : Sum of all elements in the array
//  Author        : Soham Sachin Sonar
//  Date          : 10/01/2026
//
////////////////////////////////////////////////////////////////////////////////

template <class T>
T AddN(T Arr[], int iSize)
{
    T Sum = 0;
    for(int i = 0; i < iSize; i++)
    {
        Sum = Sum + Arr[i];
    }
    return Sum;
}
///////////////////////////////////////////////////////////////////////////////
//  Entry point function
///////////////////////////////////////////////////////////////////////////////
int main()
{
    int arr[] = {10,20,30,40,50};
    float brr[] = {10.0,3.7,9.8,8.7};
    int iSum = AddN(arr,5);
    printf("%d\n",iSum);
    float fSum = AddN(brr,4);
    printf("%f\n",fSum);
    return 0;
}