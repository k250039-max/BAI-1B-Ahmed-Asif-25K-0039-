#include<stdio.h>
int main()
{
    int paymeth;
    printf("Enter payment method(1.Cash 2. Card)");
    scanf("%d",&paymeth);
    if(paymeth==2)
    {
        printf("$0.50 will be added to your total as processing fee");
    }
    return 0;
}