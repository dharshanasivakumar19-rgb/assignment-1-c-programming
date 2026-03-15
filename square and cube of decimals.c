#include<stdio.h>

int main()
{
    float n;

    printf("Enter decimal number: ");
    scanf("%f",&n);

    printf("Square = %.2f\n",n*n);
    printf("Cube = %.2f",n*n*n);

    return 0;
}