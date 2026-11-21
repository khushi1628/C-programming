//wap  to find sum and avg. of array elements.
#include<stdio.h>
int main()
{
    int n, sum=0, avg=0;
    printf("enter the size of array: ");
    scanf("%d", &n);
    
    int array[n];
    printf("enter the elements of array: ");
    for(int i=0; i<n; i++)

    {
        scanf("%d", &array[i]);
        sum += array[i];
    }
    
    printf("sum of array elements: %d\n", sum);
    avg = sum/n;
    printf("average of array elements: %d\n", avg);
    return 0;
}