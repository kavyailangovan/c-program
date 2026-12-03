# include <stdio.h>
int main()
{
    float f,c;
    printf("Enter temperature in celsius:\n");
    scanf("%f",&c);
    f=(1.8*c)+32;
    printf("Celsius to fahrenheit conversion of %.2f is %.2f:\n",c,f);
    return 0;
}