#include<stdio.h>
int main()
{
    int scoopnum;
    printf("Enter the number of scoops(1-3):");
    scanf("%d",&scoopnum);
    printf("\nYou chose %d scoops",scoopnum);
    switch(scoopnum)
    {
        case 1:
        {
            printf("\nYour total is $2.00");
            break;
        }
        case 2:
        {
            printf("\nYour total is $3.50");
            break;
        }
        case 3:
        {
            printf("\nYour total is $4.50");
            break;
        }
        default:
        {
            printf("Invalid scoops entered");
        }
    }
    return 0;
}