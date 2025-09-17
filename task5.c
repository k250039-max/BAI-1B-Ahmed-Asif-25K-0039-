#include<stdio.h>
int main()
{
    char sprinkles;
    printf("Do you want to add sprinkles(Y/N)");
    scanf("%c",&sprinkles);
    if(sprinkles=='Y'||sprinkles=='y')
    {
        printf("\n%0.75 has been added to your total");
    }
    return 0;
}