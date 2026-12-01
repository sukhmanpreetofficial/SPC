/*
 * Experiment 11 : Sum of the first n natural numbers using a while loop
 */

#include <stdio.h>

int main(void)
{
    int       n;
    int       i = 1;                /* loop counter, starts from 1      */
    long long sum = 0;              /* accumulator (long long: no overflow) */

    printf("Enter the value of n: ");
    if (scanf("%d", &n) != 1 || n < 1)
    {
        printf("Error: n must be a positive integer.\n");
        return 1;
    }

    while (i <= n)                  /* repeat until i becomes greater than n */
    {
        sum = sum + i;              /* add the current number to the sum */
        i++;                        /* move to the next number           */
    }

    printf("\nSum of first %d natural numbers = %lld\n", n, sum);

    /* Verification using the mathematical formula n(n+1)/2 */
    printf("Verification using n(n+1)/2     = %lld\n",
           (long long)n * (n + 1) / 2);

    return 0;
}
