/*
 * Experiment 12 : Armstrong number check using for loop
 *   Example: 153 = 1^3 + 5^3 + 3^3 = 1 + 125 + 27 = 153
 */

#include <stdio.h>

int main(void)
{
    int       num, temp, digit, digits = 0, i;
    long long power, sum = 0;

    printf("Enter a non-negative integer: ");
    if (scanf("%d", &num) != 1 || num < 0)
    {
        printf("Error: please enter a non-negative integer.\n");
        return 1;
    }

    /* Step 1: count the number of digits using a for loop */
    for (temp = num; temp > 0; temp /= 10)
    {
        digits++;
    }
    if (num == 0)
    {
        digits = 1;                 /* the number 0 has one digit */
    }

    /* Step 2: add (digit ^ digits) for every digit of the number */
    for (temp = num; temp > 0; temp /= 10)
    {
        digit = temp % 10;          /* extract the last digit */

        power = 1;
        for (i = 0; i < digits; i++)
        {
            power *= digit;         /* digit raised to the power 'digits' */
        }
        sum += power;
    }

    /* Step 3: compare the sum with the original number */
    printf("\nNumber of digits : %d\n", digits);
    printf("Sum of powers    : %lld\n", sum);

    if (sum == num)
    {
        printf("%d is an Armstrong number.\n", num);
    }
    else
    {
        printf("%d is NOT an Armstrong number.\n", num);
    }

    return 0;
}
