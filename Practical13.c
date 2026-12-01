/*
 * Experiment 13 : Count the digits of a number and print its reverse
 */

#include <stdio.h>

int main(void)
{
    int       num;
    long long n, temp;
    long long reversed = 0;         /* long long: reverse may exceed int */
    int       digits = 0;

    printf("Enter an integer: ");
    if (scanf("%d", &num) != 1)
    {
        printf("Error: invalid input.\n");
        return 1;
    }

    n = num;
    if (n < 0)
    {
        n = -n;                     /* work with the absolute value */
    }

    /* Count the digits: do-while runs once even when n is 0 */
    temp = n;
    do
    {
        digits++;
        temp /= 10;                 /* remove the last digit */
    } while (temp != 0);

    /* Reverse the number */
    temp = n;
    while (temp != 0)
    {
        reversed = reversed * 10 + (temp % 10);   /* append the last digit */
        temp /= 10;
    }

    printf("\nNumber entered   : %d\n", num);
    printf("Number of digits : %d\n", digits);
    printf("Reverse number   : %s%lld\n", (num < 0) ? "-" : "", reversed);

    /* A number that equals its reverse is a palindrome */
    if (reversed == n)
    {
        printf("The number is a palindrome.\n");
    }
    else
    {
        printf("The number is not a palindrome.\n");
    }

    return 0;
}
