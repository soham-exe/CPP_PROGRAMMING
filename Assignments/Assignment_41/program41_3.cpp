#include<iostream>
using namespace std;

//////////////////////////////////////////////////////////////
//
//  Function name : Display
//  Description :   Displaying pattern using recursion
//  Input :         char
//  Output :        int
//  Author :        SOHAM SACHIN SONAR
//  Date :          01/12/2025
//
//////////////////////////////////////////////////////////////

int Display(char *str)
{
    static int iCnt = 0;

    if(*str != '\0')
    {
        iCnt++;
        Display(str + 1);
    }

    return iCnt;
}
////////////////////////////////////////////////////////////
// Entry point function
////////////////////////////////////////////////////////////
int main()
{
    char arr[20];
    int iRet = 0;

    printf("Enter string : \n");
    cin>>arr;

    iRet = Display(arr);

    printf("%d",iRet);

    return 0;
}