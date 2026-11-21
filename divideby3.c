//wap to print numbers divisible by 3 from1 to 30.
#include <stdio.h>
int main()
{
    int i;
    for(i=1;i<=30;i++)
    {
        if(i%3==0)
        {
            printf("%d\n",i);
        }
    }
    return 0;
}