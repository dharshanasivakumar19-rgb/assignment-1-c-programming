#include<stdio.h>

int main()
{
    float p,si;
    int t;
    char ch;

    printf("Enter principal: ");
    scanf("%f",&p);

    printf("Enter years: ");
    scanf("%d",&t);

    printf("Senior citizen (y/n): ");
    scanf(" %c",&ch);

    if(ch=='y')
        si=(p*t*12)/100;
    else
        si=(p*t*10)/100;

    printf("Interest = %.2f",si);

    return 0;
}