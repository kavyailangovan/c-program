/*SIMPLE INTEREST CALCULATOR*/
# include <stdio.h>
int main()
{
    float amount,rate,si;
    int time;
    printf("ENTER PRINCIPAL AMOUNT:\n");
    scanf("%f",&amount);
    printf("\nENTER RATE OF INTEREST:");
    scanf("%f",&rate);
    printf("\nENTER PERIOD OF TIME:");
    scanf("%d",&time);
    si=(amount*rate*time)/100;
    printf("SIMPLE INTEREST:%.2f",si);
    return 0;
}