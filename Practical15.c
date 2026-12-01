/*
 * Experiment 15 : switch-case programs
 *   (i)  Vowel or consonant
 *   (ii) Positive, negative or zero
 */

#include <stdio.h>
#include <ctype.h>                  /* isalpha(), tolower() */

int main(void)
{
    char ch = '?';                  /* initialised so it is always defined */
    int  number, sign;

    /* ================= Program (i) : Vowel or consonant ================= */
    printf("(i) Enter an alphabet: ");
    if (scanf(" %c", &ch) != 1 || !isalpha((unsigned char)ch))
    {
        printf("Error: '%c' is not an alphabet.\n", ch);
        return 1;
    }

    switch (tolower((unsigned char)ch))     /* case-insensitive comparison */
    {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
            printf("'%c' is a VOWEL.\n", ch);
            break;
        default:
            printf("'%c' is a CONSONANT.\n", ch);
    }

    /* ============ Program (ii) : Positive, negative or zero ============ */
    printf("\n(ii) Enter an integer: ");
    if (scanf("%d", &number) != 1)
    {
        printf("Error: invalid input.\n");
        return 1;
    }

    /* switch cannot test ranges, so convert the number into its sign:
       1 for positive, -1 for negative and 0 for zero */
    sign = (number > 0) - (number < 0);

    switch (sign)
    {
        case 1:
            printf("%d is POSITIVE.\n", number);
            break;
        case -1:
            printf("%d is NEGATIVE.\n", number);
            break;
        case 0:
            printf("The number is ZERO.\n");
            break;
    }

    return 0;
}
