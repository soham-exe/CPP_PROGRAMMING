#include<iostream>
using namespace std;

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Multiply
//  Description   : multiply two numbers
//  Input         : T No1,T No2
//  Output        : T ans
//  Author        : Soham Sachin Sonar
//  Date          : 10/01/2026
//
////////////////////////////////////////////////////////////////////////////////

template <class T>
T Multiply(T No1, T No2)
{
    T ans;
    ans = No1 * No2;
    return ans;
}
///////////////////////////////////////////////////////////////////////////////
//  Entry point function
///////////////////////////////////////////////////////////////////////////////
int main()
{
    int iRet = Multiply(10,20);
    printf("%d\n",iRet);
    float fRet = Multiply(10.0f,20.0f);
    printf("%f\n",fRet);
    return 0;
}