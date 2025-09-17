#include<stdio.h>
int main()
{
    char cone;
    printf("Enter the type of cone you want(Regular cone(R) or Waffle cone(W)):");
    scanf("%c",&cone);
    if(cone=='R'||cone=='r')
    {
        printf("\nFor regular cone\n$0.5 have been added to your total");
    }
    else if(cone=='W'||cone=='w')
    {
        printf("\nFor waffle cone\n$1.00 has been added to your total");
    }
    else
    {
        printf("\nInvalid cone entered");
    }
    return 0;

}