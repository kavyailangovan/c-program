# include <stdio.h>
# include <math.h>
int main()
{   
    int r;
    float pi,area,perimeter,diameter;
    pi=3.14;
    printf ("RADIUS:\n");
    scanf("%d",&r);
    area=(float)pi*pow(r,2);
    perimeter=(float)2*pi*r;
    diameter=2*r;
    printf("AREA:%.1f\n",area);
    printf("PERIMETER:%.1f\n",perimeter);
    printf("DIAMETER:%.1f\n",diameter);
    return 0;
}