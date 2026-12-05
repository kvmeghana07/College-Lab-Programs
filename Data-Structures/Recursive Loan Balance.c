#include <stdio.h>
float loanBalance(float balance, float payment, float rate, int n)
{
    if (n == 0 || balance <= 0)
        return balance;
    /* Calculate monthly interest */
    balance = balance + (balance * rate / 100);
    /* Deduct monthly payment */
    if (payment >= balance)
        return 0;
    balance = balance - payment;
    return loanBalance(balance, payment, rate, n - 1);
}
int main()
{
    float loan, payment, rate, balance;
    int n;
    printf("Enter loan amount: ");
    scanf("%f", &loan);
    printf("Enter monthly payment: ");
    scanf("%f", &payment);
    printf("Enter monthly interest rate (%%): ");
    scanf("%f", &rate);
    printf("Enter number of months: ");
    scanf("%d", &n);
    if (loan < 0 || payment <= 0 || rate < 0 || n < 0)
    {
        printf("Invalid input!\n");
        return 0;
    }
    balance = loanBalance(loan, payment, rate, n);
    printf("\nRemaining Loan Balance = Rs. %.2f\n", balance);
    return 0;
}
