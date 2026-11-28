\\Read three integers a, b, c and shift their values so a gets b, b gets c, and c gets a.
#include <stdio.h>
int main() 
{
    int a, b, c, temp;
    printf("Enter three integers (a b c): ");
    scanf("%d %d %d", &a, &b, &c);
    temp = a;
    a = b;
    b = c;
    c = temp;
    printf("After shifting:\na = %d\nb = %d\nc = %d\n", a, b, c);
    return 0;
}