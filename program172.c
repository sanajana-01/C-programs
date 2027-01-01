// Input : 6457 --> 22    22/4 = 5.5
// Input : 734 --> 14     14/3 = 4.6
// Input : 45 --> 9       9/2 = 4.5

#include<stdio.h>
#include<stdlib.h>

int SumDigits(int iNo)
{
    int iDigit = 0, iSum = 0;
    if(iNo < 0)
    {
        iNo = -iNo;  //updater
    }

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iSum = iSum + iDigit;
        iNo = iNo / 10;
    }
    return iSum;
}

int CountDigits(int iNo)
{
    int iDigit = 0, iCount = 0;
    if(iNo < 0)
    {
        iNo = -iNo;  //updater
    }

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iCount = iCount + 1;
        iNo = iNo / 10;
    }
    return iCount;
}

float AverageDigits(int iNo)
{
    int iDigit = 0;
    float fResult = 0.0f, iCount = 0.0f, iSum = 0.0f;

    iSum = SumDigits(iNo);
    iCount = CountDigits(iNo);
    fResult = (float)iSum/(float)iCount;
    return fResult;
}

int main()
{
    int iValue = 0;
    float fRet = 0.0f;

    printf("Enter Number : \n");
    scanf("%d",&iValue);
   
    fRet = AverageDigits(iValue);
    printf("Number of Digits : %.2f",fRet); // %.2f --> 2 digits after point

    return EXIT_SUCCESS;
}