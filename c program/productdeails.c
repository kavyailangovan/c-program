#include <stdio.h>
#include <stdbool.h>
int main()
{
    char productname [20];
    int productid;
    int qty;
    char category;
    float priceperunit;
    double totalproductvalue;
    char a;
    bool availability;
    printf("ENTER PRODUCT NAME:\n");
    scanf("%s",productname);
    printf("ENTER PRODUCT ID:\n");
    scanf("%d",&productid);
    printf("ENTER PRODUCT QUANTITY:\n");
    scanf("%d",&qty);
    printf("ENTER PRODUCT CATEGORY:(A/B/C)\n");
    scanf(" %c",&category);
    printf("ENTER PRODUCT PRICE PER UNIT:\n");
    scanf("%f",&priceperunit);
    totalproductvalue= (double) qty*priceperunit;
    printf("ENTER availability (yes/no):\n");
    scanf(" %c",&a);
    availability=(a=='y'||a=='Y');//for comparing words use string operators
    if (availability)
    {
        printf("product available\n");
    }
    else
    {
        printf("product is currently unavailable\n");
    }
      printf("PRODUCT NAME:%s\n",productname);
      printf("PRODUCT ID:%d\n",productid);
      printf("PRODUCT CATEGORY:%c\n",category);
      printf("PRODUCT QUANTITY:%d\n",qty);
      printf("PRODUCT PRICE PER UNIT:%.2f\n",priceperunit);
      printf("PRODUCT VALUE:%.2lf\n",totalproductvalue);
      printf("product availability status :%s\n",availability?"available":"unavailable");//optional ..just for practise !!!
      return 0;
      
    
}