//wap to check weighted marks physics 80 and maths marks 90 ,physics weightage 40% , maths weightage 60% t then total weighted marks..?
#include <stdio.h>

int main()
{
    float Physics, Maths, Total;

    printf("Enter Physics marks: ");
    scanf("%f", &Physics);

    printf("Enter Maths marks: ");
    scanf("%f", &Maths);

    Total = (Physics * 40 / 100) + (Maths * 60 / 100);

    printf("Total Weighted Marks = %.2f", Total);

    return 0;
}