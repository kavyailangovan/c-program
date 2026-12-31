#include <stdio.h>
int main()
{
    int choice;
    float kg,pounds;
    printf("---------weight conversion calc---------\n");
    printf("enter your choice:\n");
    printf("1.pounds to kg\n");
    printf("2.kg to pounds\n");
    scanf ("%d",&choice);
    if (choice==1)
    {
        printf("pounds to kg\n");
        printf("enter pounds:\n");
        scanf ("%f",&pounds);
        kg=pounds/2.20462;
        printf("pounds to kg of %.1f pounds is %.1f kg",pounds,kg);
    }
    else if (choice==2)
    {
        printf("kg to pounds\n");
        printf("enter kg:\n");
        scanf ("%f",&kg);
        pounds=kg*2.20462;
        printf("kg to pounds of %.1f kg is %.1f pounds",kg,pounds);
    }
    else 
    {
        printf ("incorrect input\n");
    }
    return 0;
}