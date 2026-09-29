#include<stdio.h>
int main()
{
    int m;
    printf("enter the number");
    scanf("%d",&m);
    if(m>0)
     printf("number is positive");
     else if (m<0)
     printf("number is negative");
     else
     printf("number is zero");
     return 0;
}