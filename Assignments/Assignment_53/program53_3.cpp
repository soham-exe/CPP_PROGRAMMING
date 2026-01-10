#include<iostream>
using namespace std;

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : SecondMax
//  Description   : To find the second largest element in an array
//  Input         : Array of any data type and its size
//  Output        : Second largest element in the array
//  Author        : Soham Sachin Sonar
//  Date          : 10/01/2026
//
////////////////////////////////////////////////////////////////////////////////

template <class T>
T SecondMax(T *arr, int iSize)
{
    T firstMax = arr[0];
    T secondMax = arr[0];

    for(int i = 1; i < iSize; i++)
    {
        if(arr[i] > firstMax)
        {
            secondMax = firstMax;
            firstMax = arr[i];
        }
        else if(arr[i] > secondMax && arr[i] != firstMax)
        {
            secondMax = arr[i];
        }
    }
    return secondMax;
}
///////////////////////////////////////////////////////////////////////////////
//  Entry point function
///////////////////////////////////////////////////////////////////////////////
int main()
{
    int arr[] = {10,20,30,40,50};
    int iRet = SecondMax(arr, 5);
    cout << "Second largest element is: " << iRet << "\n";

    return 0;
}