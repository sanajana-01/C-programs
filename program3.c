#include<stdio.h>
#include<stdlib.h>


bool Divisible(int iNo)
{
    if((iNo % 5) == 0)
    {
        return true;
    }
    return false;
}
int main()
{
    int iValue = 0;
    bool bRet = false;

    printf("Enter the Number: \n");
    scanf("%d",&iValue);

    bRet = Divisible(iValue);

    if(bRet == true)
    {
        printf ("%d is divisible by 5 ",iValue);
    }
    else
    {
        printf ("%d is not divisible by 5 ",iValue);
    }

    return EXIT_SUCCESS;
}