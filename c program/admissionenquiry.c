# include <stdio.h>
# include <string.h>
int main ()
{
    int age,marks;
    char name [25];
    printf("ENTER STUDENT NAME :\n");
    fgets (name,sizeof(name),stdin);
    name[strlen(name)-1]='\0';          //whenever u get input using fgets make sure u remove the newline character.also whenever u use fgets and scanf get fgets first then scanf.
    printf("ENTER STUDENT AGE:\n");
    scanf ("%d",&age);
    printf("ENTER STUDENT MARKS:\n");
    scanf("%d",&marks);
    
    if (age>=18)
    {
        if (marks>=75)
        {
            printf("%s is ELIGIBLE FOR ADMISSION\n",name);
        }
    }
    else 
    {
        printf("%s IS NOT ELIGIBLE DUE TO AGE\n",name);
    }
    return 0;
}