#include<stdio.h>
float simpleinterest(float amt,float rate,int time)
{
    float si;
    si=(amt*rate*time)/100;
    return si;
}
int main()
{
    float si,amt,rate;
    int time;
    printf("ENTER THE TOTAL AMOUNT:\n ");
    scanf ("%f",&amt);
    printf("ENTER THE RATE INTEREST:\n");
    scanf("%f",&rate);
    printf("ENTER THE TOTAL TIME:\n");
    scanf("%d",&time);
    si=simpleinterest(amt,rate,time);
    printf("THE SIMPLE INTEREST IS :%.1f ",si);
    return 0;
}