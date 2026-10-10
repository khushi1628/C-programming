//WAP TO PRINT FIRST 10 NATURAL NUMBERS AND THEIR SUM.
#include<stdio.h>
int main ()
{
    int i,sum=0;
    for(i=1;i<=10;i++)
    {printf("%d\n",i);
    sum=sum+i;
}
printf("sum of first 10 natural numbers is %d",sum);
return 0;
}