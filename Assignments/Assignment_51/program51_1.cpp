#include<iostream>
using namespace std;

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Display
//  Description   : Prints value of ANY data type iSize times.
//  Input         : T , int
//  Output        : void
//  Author        : Soham Sachin Sonar
//  Date          : 10/01/2026
//
////////////////////////////////////////////////////////////////////////////////

template<class T>
void Display(T value,int iSize)
{
    int iCnt = 0;
    for(iCnt = 0;iCnt < iSize;iCnt++)
    {
        cout<<value<<"\t";
    } 
    cout<<"\n";
}
///////////////////////////////////////////////////////////////////////////////
//  Entry point function
///////////////////////////////////////////////////////////////////////////////
int main()
{
    Display('M',7);
    Display(11,3);
    Display(3.7,6);
    return 0;
}