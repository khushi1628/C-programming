//function programme 
#include<stdio.h>
void swap(int,int);
int main()
{
    int a,b;
    printf("before swapping :a= %d and b=%d", a,b);
    swap (a,b);
    printf("after swapping:a=%d and b=%d",a,b);
    return 0;
}
void swap(int i, int j)
{
    printf("before swapping: i=%d and j=%d", i,j);
    int temp =i;
    i=j;
    j=temp;
    printf("after swapping:i=%d and j=%d",i,j);
}