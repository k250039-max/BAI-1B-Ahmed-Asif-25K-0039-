#include<stdio.h>
int main()
{
    int scoopnum;
    char cone;
    printf("Enter the number of scoops(1-3):");
    scanf("%d",&scoopnum);
    printf("\nEnter the type of cone you want(Regular cone(R) or Waffle cone(W)):");
    scanf(" %c",&cone);
    if(scoopnum==3&&(cone=='W'||cone=='w'))
    {
        printf("\nYou get a free topping!");
    }
    return 0;
    
}