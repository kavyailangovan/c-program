/*fibonacci series*/
# include <stdio.h>
int main()
{
    int N,a,b,c,i;
    a=0;
    b=1;
    printf(" number of elements to be printed in the series:");
    scanf("%d",&N);
    printf("%d ",a);
    printf("%d ",b);
    for (i=3;i<=N;i++)
     {
        c=a+b;
        printf("%d ",c);
        a=b;
        b=c;
     }
     return 0;
}