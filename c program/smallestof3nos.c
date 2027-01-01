# include <stdio.h>
int main()
{
    int a,b,c;
    printf ("ENTER A:\n");
    scanf ("%d",&a);
    printf ("ENTER B:\n");
    scanf ("%d",&b);
    printf ("ENTER C:\n");
    scanf ("%d",&c);
    if (a<b && a<c)
    {
        printf("%d is smallest \n",a);
    }
    else if (b<a && b<c )
    {
         printf("%d is smallest\n",b);
    }
    else
    {
        printf("%d is the smallest\n",c);
    }
    return 0;
}