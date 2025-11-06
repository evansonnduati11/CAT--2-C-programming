/*
EVANSON NDUATI 
CT101/G/26516/25
*/
#include <stdio.h>

int main() {
    int hours, rate, grossPay, tax, netPay;

    printf("Enter hours worked in a week: ");
    scanf("%d", &hours);
    printf("Enter hourly wage: ");
    scanf("%d", &rate);

    // Calculate gross pay
    if (hours > 40)
        grossPay = 40 * rate + (hours - 40) * rate * 1.5;
    else
        grossPay = hours * rate;

    // Calculate tax
    if (grossPay <= 600)
        tax = 0.15 * grossPay;
    else
        tax = 0.15 * 600 + 0.20 * (grossPay - 600);

    // Net pay
    netPay = grossPay - tax;

    printf("\nGross Pay: $%.d", grossPay);
    printf("\nTaxes: $%.d", tax);
    printf("\nNet Pay: $%.2d\n", netPay);

    return 0;
}
