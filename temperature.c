//wap  to check temperature 
#include<stdio.h>
int main()
{
    int temp;
    printf("enter the temperature: ");
    scanf("%d", &temp);
    if(temp >=35)
    {
        printf("very hot");
    }
    else if(temp >=25)
    {
        printf("hot");
    }
    else if(temp>=15)
    {
        printf("normal");
    }
     else
    {
        printf("cold");
    }
    return 0;
}