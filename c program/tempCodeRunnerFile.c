/*grade report*/
# include <stdio.h>
int main()
{
    char name[];
    char sec;
    int roll_no;
    float quiz_score;
    double scholarship_percentage;
    printf("NAME:\n");
    scanf("%s",name);
    printf("SECTION:\n");
    scanf("%c",&sec);
    printf("ROLLNO:\n");
    scanf("%d",&roll_no);
    printf("QUIZ SCORE\n");
    scanf("%f",&quiz_score);
    printf("SCHOLARSHIP PERCENTAGE\n");
    scanf("%lf",&scholarship_percentage);
    return 0;

}