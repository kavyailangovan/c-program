#include <stdio.h>
int main()
{
  int i,arr[10],n,m,c;
  printf("enter number of elements:\n");
  scanf("%d",&n);
  printf("the elements are:");
  for (i=0;i<n;i++)
  {
    scanf("%d",&arr[i]);
  }
  printf("enter element to be searched:");
  scanf("%d",&m);
  for (i=0;i<n;i++)
    {
        if (arr[i]==m)
        {
            c=1;
            break;
        }
        
    }
    if (c==0)
    {
    printf("the number is not in the list");
    }
    else
    {
        printf("the number is found at %d",i);
    }
  return 0;
}