#include <stdio.h>
#include <string.h>
int main()
{
    int number = 0;
    float money=0.0f;
    double amount=0.00;
    char word='a';
    char food[]="pizze";
    char name[50]="Jack leo";
    printf("Enter an integer: ");
    scanf("%d", &number);
    printf("Enter Money: ");
    scanf("%f",&money);
    printf("Enter Total Amount: ");
    scanf("%lf",&amount);
    printf("Enter word: ");
    scanf(" %c",&word);
    printf("Enter Food: ");
    scanf(" %s",&food);
    // In scanf, a space in the format string means "skip any amount of whitespace" — including spaces, tabs, and newlines — before reading the next thing.

    printf("Enter Name: ");
    // scanf(" %[^\n]", name);// reads until newline, skips leading spaces
    getchar();
    // getchar there as a manual buffer cleanup step
    fgets(name,sizeof(name),stdin);
    

    printf("number is %d\n", number);
    printf("Money  %.2f\n", money);
    printf("Total  %.2lf\n", amount); 
    printf("Word is %c\n", word);
    printf("Food is %s\n", food);
    printf("Name is %s\n", name);
    return 0;
}
