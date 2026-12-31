# include <stdio.h>
int main ()
{
    int age,marks;
    char name [25];
    printf("ENTER STUDENT AGE:\n");
    scanf ("%d",&age);
    printf("ENTER STUDENT MARKS:\n");
    scanf("%d",&marks);
    printf("ENTER STUDENT NAME :\n");
    fgets (name,sizeof(name),stdin);
    if (age>=18)
    {
        if (marks>=75)
        {
            printf(" %s is ELIGIBLE FOR ADMISSION\n",name);
        }
    }
    else 
    {
        printf("%s IS NOT ELIGIBLE DUE TO AGE\n",name);
    }
    return 0;
}