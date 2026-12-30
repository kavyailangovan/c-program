#include <stdio.h>
#include <string.h>
int main()
{
    char item [50];
    float price;
    int quantity;
    float total;
    char currency;
    printf("ENTER THE ITEM NAME:\n");
    fgets(item,sizeof(item),stdin);
    item[strlen(item)-1]='\0';
    printf("ENTER PRICE:\n");
    scanf ("%f",&price);
    printf("ENTER THE QUANTITY:\n");
    scanf ("%d",&quantity);
    total=(float)quantity*price;
    printf("ENTER THE CURRENCY:\n");
    scanf(" %c",&currency);
    printf("ITEM NAME:%s\n",item);
    printf("TOTAL:%.2f%c\n",total,currency);
    return 0;

}