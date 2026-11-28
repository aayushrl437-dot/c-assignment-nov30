\\Read an integer and print whether it is divisible by both 2 and 3, only 2, only 3, or neither.
#include <stdio.h>
int main() 
{
    int num;
    printf("Enter an integer: ");
    scanf("%d", &num);
    if (num % 2 == 0 && num % 3 == 0)
    {
        printf("Divisible by both 2 and 3\n");
    } 
    else if (num % 2 == 0) 
    {
        printf("Divisible by only 2\n");
    }
     else if (num % 3 == 0) 
    {
        printf("Divisible by only 3\n");
    } 
    else 
    {
        printf("Divisible by neither\n");
    }
    return 0;
}