#include<iostream>
using namespace std;

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : swap
//  Description   : swap two numbers
//  Input         : Two numbers of any data type
//  Output        : Swapped values of the two numbers
//  Author        : Soham Sachin Sonar
//  Date          : 10/01/2026
//
////////////////////////////////////////////////////////////////////////////////

template <class T>
T Swap(T &no1, T &no2)
{
    T temp = no1;
    no1 = no2;
    no2 = temp;
}

///////////////////////////////////////////////////////////////////////////////
//  Entry point function
///////////////////////////////////////////////////////////////////////////////
int main()
{
    int a = 10, b = 20;
    int iRet = Swap(a, b);
    printf("%d\n", iRet);

    float x = 10.5, y = 20.3;
    float fRet = Swap(x, y);
    printf("%f\n", fRet);

    return 0;
}   