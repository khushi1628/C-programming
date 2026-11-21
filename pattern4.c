//wap  to make pattern on numbers 
#include <stdio.h>
int main()
 {
    int rows = 3;       
    int current_num = 1; 
    for (int i = 1; i <= rows; i++)
     {
         for (int j = 1; j <= i; j++) 
         {
            printf("%d ", current_num);
            current_num++; 
        }
        printf("\n");
    }
    return 0;
}
