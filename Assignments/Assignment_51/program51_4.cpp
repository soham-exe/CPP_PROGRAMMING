#include<iostream>
using namespace std;

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : SearchLast
//  Description   : accept N values and Search Last occurance of any specific value
//  Input         : T Array,int,T iNo
//  Output        : int
//  Author        : Soham Sachin Sonar
//  Date          : 10/01/2026
//
////////////////////////////////////////////////////////////////////////////////

template<class T>
int SearchLast(T *arr,int iSize,T iNo)
{
    int iCnt = 0,iPos = 0;

    for(iCnt = 0;iCnt < iSize ; iCnt++)
    {
        if(arr[iCnt] == iNo)
        {
            iPos = iCnt + 1;
        }
    }

    return iPos;
}
///////////////////////////////////////////////////////////////////////////////
//  Entry point function
///////////////////////////////////////////////////////////////////////////////
int main()
{
    int arr[] = {10,20,30,10,30,40,10,40,10};
    int iRet = SearchLast(arr,9,40);
    printf("%d",iRet);                          // output :8
    return 0;
}