/*
 * Experiment 14 : Fibonacci series
 *   Series : 0, 1, 1, 2, 3, 5, 8, 13, ...
 */

#include <stdio.h>

int main(void)
{
    int                terms, i;
    unsigned long long first = 0, second = 1, next;

    printf("Enter the number of terms (1 to 90): ");
    if (scanf("%d", &terms) != 1 || terms < 1 || terms > 90)
    {
        printf("Error: enter a number between 1 and 90.\n");
        return 1;
    }

    printf("\nFibonacci series of %d terms:\n", terms);

    for (i = 1; i <= terms; i++)
    {
        printf("%llu", first);
        if (i < terms)
        {
            printf(", ");
        }

        next   = first + second;    /* next term = sum of previous two */
        first  = second;            /* shift the terms one place ahead */
        second = next;
    }
    printf("\n");

    return 0;
}
