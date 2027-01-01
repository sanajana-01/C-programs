// input 721 -> 127
// input 9000 -> 9             

#include<stdio.h>
#include<stdlib.h>

int Reverse(int iNo)
{
    int iDigit = 0, iRev = 0;
    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iRev = (iRev * 10) + iDigit;    //if iNo = 127 then 0+7, 70+2, 720+1 = 721   
        iNo = iNo / 10;
    }
    return iRev;
}

int main()
{
    int iValue = 0, iResult = 0;

    printf("Enter Number : \n");
    scanf("%d",&iValue);

    iResult = Reverse(iValue);
    printf("Reverse Number : %d",iResult);


    return EXIT_SUCCESS;
}
