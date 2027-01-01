/* 
    Input : 4
    Output :-4   -3   -2   -1    0    1     2     3     4
*/
#include<stdio.h>
#include<stdlib.h>

void Pattern(int iNo)
{
    int iCnt = 0;
    for(iCnt = -iNo; iCnt <= iNo; iCnt++)  // O(2N)
    {
        printf("%d\t",iCnt);
    }

    printf("\n");
}
// Time Complexity = O(2N) as we gave input 4 and it gives us a digit from -4 to 4 like double no of digits

int main()
{
    int iValue = 0;

    printf("Enter Number : \n");
    scanf("%d",&iValue);

    Pattern(iValue);
    return EXIT_SUCCESS;
}

// time cpmplexity is 2N as input n gives 2n output.