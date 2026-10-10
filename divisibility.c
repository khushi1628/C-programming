//wap to check the divisibility  of number 
# include<stdio.h>
int main()
{
    int n;
    printf("enter number:");
    scanf("%d",&n);
     
    if (n%5==0)
    {printf("divisible by 5");
    }
else if(n%3==0)
{printf("divisible by 3");
} 
else if(n%2==0)
{printf("divisible by 2");
}
else
{printf("not divisible ");
}
return 0;
}