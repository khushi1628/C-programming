//wap to calculate the area of circle .
# include <stdio.h>
int main()
{ 
    float radius , area;
    const float pi =3.14;
    printf("enter the radius of circle:");
    scanf("%f",&radius);
      area =pi* radius* radius;  
    printf("the area of circle is:%2f",area);
    return 0;
}