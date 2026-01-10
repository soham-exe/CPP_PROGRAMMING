#include<iostream>
using namespace std;

////////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Reverse
//  Description   : accept N values and Reverse the contents
//  Input         : T Array,int,T iNo
//  Output        : int
//  Author        : Soham Sachin Sonar
//  Date          : 10/01/2026
//
////////////////////////////////////////////////////////////////////////////////

template<class T>
void Reverse(T *arr,int iSize)
{
    int iStart = 0;
    int iEnd = (iSize - 1);
    T temp = arr[0];

    while(iStart < iEnd)
    {
        temp = arr[iStart];
        arr[iStart] = arr[iEnd];
        arr[iEnd] = temp;

        iStart++;
        iEnd--;
    }
}
///////////////////////////////////////////////////////////////////////////////
//  Entry point function
///////////////////////////////////////////////////////////////////////////////
int main()
{
    int arr[] = {10,20,30,10,30,40,10,40,10};
    
    for(int i = 0;i < 9;i++)
    {
        cout<<arr[i]<<"\t";// 10 20 30 10 30 40 10 40 10
    }
    cout<<"\n";
    Reverse(arr,9);
    for (int i = 0; i < 9; i++)
    {
        cout<<arr[i]<<"\t";           
    }                       // 10 40 10 40 30 10 30 20 10
    
    return 0;
}


