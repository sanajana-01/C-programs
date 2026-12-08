#include<stdio.h>
#include<stdlib.h>

int Addition(int iNo1, int iNo2)
{
    int iResult = 0;
    iResult = iNo1 + iNo2;

    return iResult;
}
int main()
{
    int iValue1 = 0, iValue2 = 0, iRet = 0;

    printf("Enter 1st value: \n");
    scanf("%d",&iValue1);

    printf("Enter 2nd value: \n");
    scanf("%d",&iValue2);

    iRet = Addition (iValue1, iValue2);
    printf("Addition is :  %d\n",iRet);

    return EXIT_SUCCESS;
}