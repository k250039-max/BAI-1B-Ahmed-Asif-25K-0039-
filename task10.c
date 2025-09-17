#include<stdio.h>
int main()
{
    float total=0.00;
    int flavor, scoopnum, paymeth, day, age;
    char cone, sprinkles;
    printf("Enter the flavor (1. Vanilla, 2. Chocolate, 3.Strawberry):");
    scanf("%d",&flavor);
    printf("\nEnter the number of scoops(1-3):");
    scanf(" %d",&scoopnum);
    printf("\nEnter the type of cone you want(Regular cone(R) or Waffle cone(W)):");
    scanf(" %c",&cone);
     printf("\nDo you want to add sprinkles(Y/N)");
    scanf(" %c",&sprinkles);
    printf("\nEnter the number of day(1-7):");
    scanf(" %d",&day);
    printf("\nEnter your age:");
    scanf(" %d",&age);
    printf("Enter payment method(1.Cash 2. Card)");
    scanf("%d",&paymeth);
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
    if(scoopnum>1)
    {
        printf("\nPlease see our multi-scoop offers");
    }
    else
    {
        
        total+=2.00;
    }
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
            total+=3.50;
            break;
        }
        case 3:
        {
            printf("\nYour total is $4.50");
            total+=4.50;
            break;
        }
        default:
        {
            printf("Invalid scoops entered");
        }
    }
    if(cone=='R'||cone=='r')
    {
        printf("\nFor regular cone\n$0.5 have been added to your total");
        total+=0.50;
    }
    else if(cone=='W'||cone=='w')
    {
        printf("\nFor waffle cone\n$1.00 has been added to your total");
        total+=1.00;
    }
    else
    {
        printf("\nInvalid cone entered");
    }
     if(sprinkles=='Y'||sprinkles=='y')
    {
        printf("\n$0.75 has been added to your total");
        total+=0.75;
    }    
    if(day==6||day==7)
    {
        printf("\nYou get 10 percent discount!");
        total=total-(total*0.10);
    }
    if(age<12)
    {
        printf("\nYou get a $1.00 discount");
        total=total-1.00;
    }
    if(scoopnum==3&&(cone=='W'||cone=='w'))
    {
        printf("\nYou get a free topping!");
         if(sprinkles=='Y'||sprinkles=='y')
    {
        total+=0.75;
    }  
    }
    if(paymeth==2)
    {
        printf("\n$0.50 will be added to your total as processing fee");
        total=total+0.50;
    }
    printf("\nYour Total amount is:%.2f",total);
    return 0;   
}