# include <stdio.h>
int main()
{
    char str1[100],str2[100];
    char *p,*q;
    printf("ENTER STRING 1:\n");
    scanf("%s",str1);
    printf("ENTER STRING 2:\n");
    scanf("%s",str2);
    p=str1;
    q=str2;
    while (*p !='\0')
    {
        p++;
    }
    while (*q !='\0')
    {
        *p=*q;
        p++;
        q++;
    }
    *p='\0';
    printf("THE CONCATENATED STRING IS %s\n",str1);
    return 0;
}