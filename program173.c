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


int main()
{
    int iValue = 0, iSum = 0, iCount = 0;
    float fAvg = 0.0f;

    printf("Enter Number : \n");
    scanf("%d",&iValue);

    iSum = SumDigits(iValue);
    iCount = CountDigits(iValue);
   
    fAvg = (float)iSum/(float)iCount;

    printf("Number of Digits : %d \n",iCount); 
    printf("Number of Digits : %d \n",iSum); 
    printf("Number of Digits : %.2f \n",fAvg); // %.2f --> 2 digits after point

    return EXIT_SUCCESS;
}