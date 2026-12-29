/*grade report*/
# include <stdio.h>
int main()
{
    char name[40];
    char sec;
    int roll_no;
    float quiz_score;
    double scholarship_percentage;
    printf("NAME:\n");
    scanf("%39s",name);
    printf("SECTION:\n");
    scanf(" %c",&sec);//use space before %c to consume any leftover whitespace
    printf("ROLLNO:\n");
    scanf("%d",&roll_no);
    printf("QUIZ SCORE:\n");
    scanf("%f",&quiz_score);
    printf("SCHOLARSHIP PERCENTAGE:\n");
    scanf("%lf",&scholarship_percentage);
    printf("NAME: %s\n", name);
    printf("SECTION: %c\n", sec);
    printf("ROLL NUMBER: %d\n", roll_no);
    printf("QUIZ SCORE: %.2f\n", quiz_score);
    printf("SCHOLARSHIP PERCENTAGE: %.6lf\n", scholarship_percentage);
    return 0;

}