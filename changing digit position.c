#include<stdio.h>

int main()
{
    int n,last,rest;

    printf("Enter number: ");
    scanf("%d",&n);

    last=n%10;
    rest=n/10;

    printf("Result = %d%d",last,rest);

    return 0;
}