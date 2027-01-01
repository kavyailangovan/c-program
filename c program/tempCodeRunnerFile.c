# include <stdio.h>
int main()
{
    int i,n,avg,sum,count;
    int h [100];
    sum=0;
    count=0;
    printf("enter total number of people:\n");
    scanf("%d",&n);
    for (i=0;i<n;i++)
    {
        printf("ENTER THE HEIGHT :\n");
        scanf ("%d",&h[i]);
        sum=sum+h[i];
    }
    avg=sum/n;
    for (i=0;i<n;i++)
    {

     if (h[i]>avg)
      {   
        count=count+1;
        printf("HEIGHT ABOVE AVG IS :%d\n",h[i]);
      }
    }
    printf("NUMBER OF PEOPLE ABOVE AVG HEIGHT IS %d\n",count);
    return 0;
}