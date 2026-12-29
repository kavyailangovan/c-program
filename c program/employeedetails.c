#include <stdio.h>
#include <stdbool.h>
int main()
{
    char empname[41];
    int id,age;
    char gender;
    float monthlysalary;
    double annualincome;
    char a;
    bool status;
    printf("Enter employee name:\n");
    scanf("%s",empname);
    printf("Enter employee id:\n");
    scanf("%d",&id);
    printf("Enter age of the employee:\n");
    scanf ("%d",&age);
    printf("Enter gender:\n");
    scanf(" %c",&gender);
    printf("Enter monthly salary:\n");
    scanf("%f",&monthlysalary);
    annualincome=(double)monthlysalary*12;
    printf("Is the employee still working?\n");
    scanf(" %c",&a);
    status=(a=='y'||a=='Y'); //we are assinging the value for status as 1 which is true ..therefore status will get its value as 1 or true ..hence that is used for identification
    if (status)//true
    {
        printf("Employee is still working\n");
    }
    else
    {
        printf("Employee not found\n");
    }
    printf("employee name: %s\n",empname);
    printf("employee id:%d\n",id);
    printf("age of the employee:%d\n",age);
    printf("gender:%c\n",gender);
    printf("monthly salary:%.2f\n",monthlysalary);
    printf("annual income %.2lf:\n",annualincome);
    printf("employee working status :%s\n",status?"available":"unavailable");
    return 0;
}