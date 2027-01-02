# include <stdio.h>
int main()
{
    int original,num,rem,sum;
    sum=0;
    printf("enter the number:\n");
    scanf ("%d",&num);
    original=num;
    while (num>0)
    {
        rem=num%10;
        sum=sum+rem*rem*rem;
        num=num/10;
    }
    if (sum==original)
    {
        printf("THE NUMBER IS ARMSTRONG NUMBER\n");
    }
    else
    {
        printf("THE NUMBER IS NOT AN ARMSTRONG NUMBER\n");
    }
    return 0;
}