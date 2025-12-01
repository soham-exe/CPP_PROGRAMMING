#include<iostream>
using namespace std;

//////////////////////////////////////////////////////////////
//
//  Function name : Display
//  Description :   Displaying pattern using recursion
//  Input :         void
//  Output :        void
//  Author :        SOHAM SACHIN SONAR
//  Date :          01/12/2025
//
//////////////////////////////////////////////////////////////

void Display()
{
    static int iCnt = 0;
    if(iCnt < 5)
    {
        iCnt++;
        cout<<iCnt<<"\t";
        Display();
    }
}
////////////////////////////////////////////////////////////
// Entry point function
////////////////////////////////////////////////////////////
int main()
{
    Display();

    return 0;
}