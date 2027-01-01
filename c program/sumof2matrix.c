# include <stdio.h>
int main()
{
    int a [3][3],b[3][3],c[3][3];
    int i,j;
    printf("ENTER THE ELEMENTS OF A MATRIX:\n");
    for (i=0;i<3;i++)
    {
      for (j=0;j<3;j++)
      {
       scanf ("%d",&a[i][j]);
      }
      
    }
    printf("ENTER THE ELEMENTS OF B MATRIX:\n");
    for (i=0;i<3;i++)
    {
      for (j=0;j<3;j++)
      {
       scanf ("%d",&b[i][j]);
      }
      
    }
    //addition of two matrices
    for (i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            c[i][j]=a[i][j]+b[i][j];
        }
    }
    printf("THE ADDITION OF TWO MATRICES:\n");
    for(i=0;i<3;i++)
    {
        for (j=0;j<3;j++)
        {
            printf("%d\t",c[i][j]);
        }
        printf ("\n");
    }
    return 0;
}