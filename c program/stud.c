#include <stdio.h>
#include <string.h>
int main ()
{
    char name [50];
    char sec;
    int a;
    printf ("enter student full name:\n");
    fgets(name,sizeof(name),stdin);
    name[strlen(name)-1]='\0';
    printf("enter section:\n");
    scanf(" %c",&sec);
    a=strlen(name);
    printf("length of the string %s is %d",name,a);
    return 0;
}
