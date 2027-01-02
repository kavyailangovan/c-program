# include <stdio.h>
int main()
{   
    int count;
    char str[10];
    char *p;
    count=0;
    printf("ENTER STRING:\n");
    scanf("%s",str);
    p=str;
    while (*p!='\0')
    {
        count++;
        p++;

    }
    printf("THE LENGTH OF THIS STRING IS :%d\n",count);
    return 0;

}