#include<stdio.h>
#include<stdlib.h>

bool CheckPalindrome(int iNo)
{
    int iDigit = 0, iRev = 0, iTemp = 0;
    iTemp = iNo;
    while(iNo != 0)                
    {
        iDigit = iNo % 10;
        iRev = (iRev * 10) + iDigit;
        iNo = iNo / 10;
    }
    if(iRev == iTemp)             //ISSUE SOLVED
    {
        return true;
    }       
    else 
    {
        return false;
    }
}

int main()
{
    int iValue = 0;
    bool bRet = false;

    printf("Enter Number : \n");
    scanf("%d",&iValue);

    bRet = CheckPalindrome(iValue);
    if(bRet == true)
    {
        printf("Number Is Palindrome");
    }
    else    
    {
        printf("Number Is Not Palindrome");
    }
    
    return EXIT_SUCCESS;
}
