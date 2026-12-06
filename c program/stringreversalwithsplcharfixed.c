#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main()
{
    char str[]="g@vat";
    int i=0;
    int j=strlen(str)-1;
    while (i<j)
    {
        if(!isalnum(str[i]))
        {
            i++;
        }
        else if (!isalnum(str[j]))
        {
            j--;
        }
        else
        {
            char t=str[i];
            str[i]=str[j];
            str[j]=t;
            i++;
            j--;
        }
    }
    printf("THE REVERSED STRING IS :%s",str);
    return 0;
}