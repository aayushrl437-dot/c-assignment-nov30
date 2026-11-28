\\Read marks (0–100) and print Distinction (>= 80), First Division (>= 60), Pass (>= 40), or Fail (< 40).
#include <stdio.h>
int main() 
{
    float marks;
    printf("Enter marks (0-100): ");
    scanf("%f", &marks);
    if (marks < 0 || marks > 100) 
    {
    printf("Invalid marks!\n");
    } 
    else if (marks >= 80) {
        printf("Distinction\n");
    } else if (marks >= 60) 
    {
        printf("First Division\n");
    } 
    else if (marks >= 40) 
    {
        printf("Pass\n");
    } 
    else 
    {
        printf("Fail\n");
    }
    return 0;
}