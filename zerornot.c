//wap a program to check the num is zero or not 
#include <stdio.h>
int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n == 0)
        printf("Number is zero");
    else
        printf("Number is not zero");

    return 0;
}