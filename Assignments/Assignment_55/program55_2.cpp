#include<iostream>
using namespace std;

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Sub
//  Description   : To Sub two numbers
//  Input         : Two numbers of any data type
//  Output        : Difference of the two numbers
//  Author        : Soham Sachin Sonar
//  Date          : 10/01/2026
//
////////////////////////////////////////////////////////////////////////////////

template <class T>
T Sub(T no1, T no2)
{
    return no1 - no2;
}

///////////////////////////////////////////////////////////////////////////////
//  Entry point function
///////////////////////////////////////////////////////////////////////////////
int main()
{
    int iRet = Sub(10, 20);
    printf("%d\n", iRet);

    float fRet = Sub(10.5, 20.3);
    printf("%f\n", fRet);

    return 0;
}