//wap to print  the total number in given numbers :input:1564, output:14
# include<stdio.h>
int main()
{
    int num, count=0, temp;
    printf("enter a number: ");
    scanf("%d", &num);
     temp = num;

     if(temp==0)
     { 
        count=1;
    }
    else
    {
        while(temp !=0){
            temp=temp/10;
            count++;
        }
    }
    printf("output:%d\n",count);
     
    return 0;
}


