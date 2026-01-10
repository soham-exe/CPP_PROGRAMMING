#include<iostream>
using namespace std;

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Max
//  Description   : To find maximum among three values using function template
//  Input         : Three values of any data type
//  Output        : Maximum value among the three
//  Author        : Soham Sachin Sonar
//  Date          : 10/01/2026
//
////////////////////////////////////////////////////////////////////////////////

template <class T>
T Max(T No1, T No2 , T No3)
{
    T max = No1;
    if(No2 > max)
    {
        max = No2;
    }
    if(No3 > max)
    {
        max = No3;
    }
    return max;
}
///////////////////////////////////////////////////////////////////////////////
//  Entry point function
///////////////////////////////////////////////////////////////////////////////
int main()
{
    int iRet = Max<int>(10,20,30);
    printf("Maximum Integer Value : %d\n",iRet);
    
    float fRet = Max<float>(10.5f,20.5f,15.5f);
    printf("Maximum Float Value : %f\n",fRet);

    double dRet = Max<double>(10.5,20.5,15.5);
    printf("Maximum Double Value : %lf\n",dRet);
    
    return 0;
}