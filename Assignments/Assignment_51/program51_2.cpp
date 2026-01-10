#include<iostream>
using namespace std;

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Frequency
//  Description   : accept N values and count frequnecy of any specific value
//  Input         : T Array,int,T iNo
//  Output        : int
//  Author        : Soham Sachin Sonar
//  Date          : 10/01/2026
//
////////////////////////////////////////////////////////////////////////////////

template<class T>
int Frequency(T *arr,int iSize,T iNo)
{
    int iCnt = 0,iFreq = 0;

    for(iCnt = 0;iCnt < iSize ; iCnt++)
    {
        if(arr[iCnt] == iNo)
        {
            iFreq++;
        }
    }

    return iFreq;
}
///////////////////////////////////////////////////////////////////////////////
//  Entry point function
///////////////////////////////////////////////////////////////////////////////
int main()
{
    int arr[] = {10,20,30,10,30,40,10,40,10};
    int iRet = Frequency(arr,9,10);
    printf("%d",iRet);                          // output :4
    return 0;
}