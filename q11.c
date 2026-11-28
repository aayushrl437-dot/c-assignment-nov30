\\Start with int balance = 500;, read deposit and withdraw, apply balance += deposit; and balance -= withdraw;, and print balance.
#include <stdio.h>
int main() 
{
    int balance = 500;
    int deposit, withdraw;
    printf("Enter deposit amount: ");
    scanf("%d", &deposit);
    printf("Enter withdrawal amount: ");
    scanf("%d", &withdraw);
    balance += deposit;
    balance -= withdraw;
    printf("Updated balance: %d\n", balance);
    return 0;
}