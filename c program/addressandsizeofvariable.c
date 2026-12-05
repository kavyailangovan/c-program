/*TO DISPLAY ADDRESS AND SIZE OF THE VARIABLE AND DATATYPE*/
#include <stdio.h>
int main()
{
    int a=62;
    char b='c';
    float d=8.5,e=3.32;
    //address of the varibles
    printf("Address of %d is %u\n",a,&a);
    printf("Address of %c is %u\n",b,&b);
    printf("Address of %f is %u\n",d,&d);
    printf("Address of %f is %u\n",e,&e);
    //size of the variables
    printf("The size of int:%d\n",sizeof(int));
    printf("The size of char:%d",sizeof(char));
    printf("\nThe size of float:%d",sizeof(float));
    return 0;


}