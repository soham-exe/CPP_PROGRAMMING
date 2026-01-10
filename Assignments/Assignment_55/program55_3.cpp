#include<iostream>
using namespace std;

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Div
//  Description   : To divide two numbers
//  Input         : Two numbers of any data type
//  Output        : Division of the two numbers
//  Author        : Soham Sachin Sonar
//  Date          : 10/01/2026
//
////////////////////////////////////////////////////////////////////////////////

template <class T>
T Div(T no1, T no2)
{
    return no1 / no2;
}

///////////////////////////////////////////////////////////////////////////////
//  Entry point function
///////////////////////////////////////////////////////////////////////////////
int main()
{
    int iRet = Div(40, 20);
    printf("%d\n", iRet);

    float fRet = Div(10.5, 20.3);
    printf("%f\n", fRet);

    return 0;
}   