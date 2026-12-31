# include <stdio.h>
# include <stdlib.h>
# include <math.h>
int main()
{
    char operation;
    int a ,b,c;
    printf("ENTER A:\n");
    scanf("%d",&a);
    printf("ENTER B:\n");
    scanf("%d",&b);
    printf("ENTER OPERTAION:\n");
    printf("Choose from one of these : +,-,*,/,m for modulus, s for square, a for absolute\n");
    scanf(" %c",&operation);
    switch (operation)
    {
        case '+':
        c=a+b;
        printf("-----ADDITION-----\n");
        printf("%d+%d=%d\n",a,b,c);
        break;
        case '-':
        c=a-b;
        printf("-----SUBTRACTION-----\n");
        printf("%d-%d=%d\n",a,b,c);
        break;
        case '*':
        c=a*b;
        printf("-----MULTIPLICATION-----\n");
        printf("%d*%d=%d\n",a,b,c);
        break;
        case '/':
        c=a/b;
        printf("-----DIVISION-----\n");
        printf("%d/%d=%d\n",a,b,c);
        break;
        case 's':
        c=pow(a,2);
        printf("-----SQUARE-----\n");
        printf("square of %d : %d\n",a,c);
        break;
        case 'a':
        c=abs(a);
        printf("-----ABSOLUTE-----\n");
        printf("%d\n",c);
        break;
        case 'm':
        c=a%b;
        printf("-----MODULUS-----\n");
        printf("%d % %d = %d \n",a,b,c);
        break;
        default:
        printf("pls enter valid operations\n");

    }
    return 0;
    

}