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
    scanf("%s",&empname);
    printf("Enter employee id:\n");
    scanf("%d",&id);
    printf("Enter age of the employee:\n");
    scanf ("%d",&age);
    printf("Enter gender:\n");
    scanf(" %c",&gender);
    printf("Enter monthly salary:\n");
    scanf("%.2f",&monthlysalary);
    annualincome=(double)monthlysalary*12;
    printf("Is the employee still working?");
    scanf(" %c",&a);
    bool status=(a=='y'||a='Y')
    if (a==true)
    {
        printf("Employee is still working");
    }
    else if (a==false)
    {
        printf("Employee not found");
    }
    else 
    {
        printf("Invalid input")
    }
    printf("employee name:\n");
    printf("employee id:\n");
    printf("age of the employee:\n");
    printf("gender:\n");
    printf("monthly salary:\n");
    printf("annual income:",annualincome);
    printf("current status of the employee:",status);
    return 0;
}