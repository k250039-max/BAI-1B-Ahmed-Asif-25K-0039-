#include<stdio.h>
int main()
{
    int day;
    printf("Enter the number of day(1-7):");
    scanf("%d",&day);
    if(day==6||day==7)
    {
        printf("\nYou get 10 percent discount!");
    }
    return 0;
}