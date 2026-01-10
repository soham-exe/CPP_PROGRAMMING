#include<iostream>
using namespace std;

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : SecondMin
//  Description   : To find the second smallest element in an array
//  Input         : Array of any data type and its size
//  Output        : Second smallest element in the array
//  Author        : Soham Sachin Sonar
//  Date          : 10/01/2026
//
////////////////////////////////////////////////////////////////////////////////

template <class T>
T SecondMin(T *arr, int iSize)
{
    T firstMin = arr[0];
    T secondMin = arr[0];

    for(int i = 1; i < iSize; i++)
    {
        if(arr[i] < firstMin)
        {
            secondMin = firstMin;
            firstMin = arr[i];
        }
        else if(arr[i] < secondMin && arr[i] != firstMin)
        {
            secondMin = arr[i];
        }
    }
    return secondMin;
}
///////////////////////////////////////////////////////////////////////////////
//  Entry point function
///////////////////////////////////////////////////////////////////////////////
int main()
{
    int arr[] = {10,20,30,40,50};
    int iRet = SecondMin(arr, 5);
    cout << "Second smallest element is: " << iRet << "\n";

    return 0;
}