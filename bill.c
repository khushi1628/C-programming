//wap to check the electricity bill 
#include<stdio.h>
int main()
{
    int unit;
printf("enter units : ");
    scanf("%d", &unit);

    if (unit<=100)
    { printf(" low bill");
    }
    else if(unit<=200)
    {printf("medium bill");
    }
    else if (unit<=300)
    {printf("high bill");
    }
else 
{ printf ("very high bill");
}
return 0;
}