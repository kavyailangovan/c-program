/*SIMPLE INTEREST CALCULATOR*/
# include <stdio.h>
int main()
{
    float amount,rate,si;
    int time;
    printf("AMOUNT:\n");
    scanf("%f",&amount);
    printf("\nRATE:");
    scanf("%f",&rate);
    printf("\nTIME:");
    scanf("%d",&time);
    si=(amount*rate*time)/100;
    printf("The simple interest for the given amount is :%.2f",si);
    return 0;

}