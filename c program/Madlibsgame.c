#include <stdio.h>
#include <string.h>
int main()
{
    char name [50];
    char adj [20];
    char noun [20];
    char verb [20];
    char place [30];
    char food [50];
    char emotion [40];
    printf("ENTER NAME :\n");
    fgets (name,sizeof(name),stdin);
    name [ strlen(name)-1]='\0';
    printf("ENTER ADJ :\n");
    fgets (adj,sizeof(adj),stdin);
    adj [ strlen(adj)-1]='\0';
    printf("ENTER NOUN :\n");
    fgets (noun,sizeof(noun),stdin);
    noun [ strlen(noun)-1]='\0';
    printf("ENTER VERB :\n");
    fgets (verb,sizeof(verb),stdin);
    verb [ strlen(verb)-1]='\0';
    printf("ENTER PLACE :\n");
    fgets (place,sizeof(place),stdin);
    place [ strlen(place)-1]='\0';
    printf("ENTER FOOD:\n");
    fgets (food,sizeof(food),stdin);
    food [ strlen(food)-1]='\0';
    printf("ENTER EMOTION:\n");
    fgets (emotion,sizeof(emotion),stdin);
    emotion [ strlen(emotion)-1]='\0';
    printf("One day,%s went to %s carrying a %s %s. Suddenly %s started %s because someone offered them %s. Everyone around felt %s after witnessing this unbelievable incident!",name,place,adj,noun,name,verb,food,emotion);
    return 0;
}