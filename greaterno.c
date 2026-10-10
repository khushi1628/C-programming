//wap greater number using ternary operators
 #include<stdio.h>
 int main()
 { int a,b;
printf("enter two numbers");
scanf("%d%d",&a,&b);
int greater=(a>b)?a:b;
printf("greater number is %d",greater);
return 0;
}