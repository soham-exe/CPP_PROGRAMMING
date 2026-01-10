#include<iostream>
using namespace std;

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Max
//  Description   : find maximum of four numbers
//  Input         : Four numbers of any data type
//  Output        : Maximum value among the four numbers
//  Author        : Soham Sachin Sonar
//  Date          : 10/01/2026
//
////////////////////////////////////////////////////////////////////////////////

template <class T>
T Max(T a, T b, T c, T d)
{
    T max = a;
    if(b > max)
        max = b;
    if(c > max)
        max = c;
    if(d > max)
        max = d;
    return max;
}

///////////////////////////////////////////////////////////////////////////////
//  Entry point function
///////////////////////////////////////////////////////////////////////////////
int main()
{
    int a = 10, b = 20, c = 30, d = 40;
    int iRet = Max(a, b, c, d);
    printf("%d\n", iRet);

    float x = 10.5, y = 20.3 ,z = 15.7, w = 25.9;
    float fRet = Max(x, y, z, w);
    printf("%f\n", fRet);

    return 0;
}   