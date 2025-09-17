#include<stdio.h>
int main()
{
    int flavor;
    printf("Enter the flavor (1. Vanilla, 2. Chocolate, 3.Strawberry):");
    scanf("%d",&flavor);
    switch(flavor)
    {
        case 1:
        {
            printf("\nYou chose Vanilla flavor");
            break;
        }
        case 2:
        {
            printf("\nYou chose Choclate flavor");
            break;
        }
        case 3:
        {
            printf("\nYou chose Strawberry flavor");
            break;
        }
        default:
        {
            printf("\nInvalid flavor");
        }
    }
    return 0;
}