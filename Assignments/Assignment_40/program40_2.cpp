#include<iostream>
using namespace std;

//////////////////////////////////////////////////////////////
//
//  Function name : Display
//  Description :   Displaying pattern using recursion
//  Input :         int
//  Output :        void
//  Author :        SOHAM SACHIN SONAR
//  Date :          01/12/2025
//
//////////////////////////////////////////////////////////////

void Display(int iNo)
{
    static int iCnt = 1;

    if(iNo >= 1)
    {
        iNo--;
        cout<<iCnt<<"\t";
        iCnt++;
        Display(iNo);
    }
}
////////////////////////////////////////////////////////////
// Entry point function
////////////////////////////////////////////////////////////
int main()
{
    int iValue = 0;

    printf("Enter number : \n");
    cin>>iValue;

    Display(iValue);

    return 0;
}