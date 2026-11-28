\\Read a 4-digit year (e.g., 2026) and print its last two digits.
#include <stdio.h>
int main()
 {
    int year;
    printf("Enter a 4-digit year: ");
    scanf("%d", &year);
    int lastTwo = year % 100;
    printf("Last two digits: %02d\n", lastTwo);
    return 0;
}