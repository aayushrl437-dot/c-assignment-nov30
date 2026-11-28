\\Initialize int x = 5; and print x++ on one line and ++x on the next line.
#include <stdio.h>
int main() 
{
    int x = 5;
    printf("%d\n", x++);
    printf("%d\n", ++x);
    return 0;
}