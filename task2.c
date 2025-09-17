#include<stdio.h>
int main()
{
    int scoopno;
    printf("Enter the number of scoops:");
    scanf("%d",&scoopno);
    if(scoopno>1)
    {
        printf("\nPlease see our multi-scoop offers");
    }
    else
    {
        printf("\nYour total is $2.00");
    }
    return 0;
}