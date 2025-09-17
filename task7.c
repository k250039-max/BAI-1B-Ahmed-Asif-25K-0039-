#include<stdio.h>
int main()
{
    int age;
    printf("Children under 12 get a discount!");
    printf("\nEnter your age:");
    scanf("%d",&age);
    if(age<12)
    {
        printf("\nYou get a $1.00 discount");
    }
    return 0;
}