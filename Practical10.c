/*
 * Experiment 10 : Grade calculation using if-else, else-if ladder
 *                 and switch-case
 */

#include <stdio.h>

int main(void)
{
    int  marks;
    char grade[3];                  /* "A+" plus the terminating '\0' */

    printf("Enter marks (0 to 100): ");
    if (scanf("%d", &marks) != 1 || marks < 0 || marks > 100)
    {
        printf("Error: marks must be an integer between 0 and 100.\n");
        return 1;
    }

    /* ---- Part 1: simple if-else (pass / fail) ---- */
    if (marks >= 40)
    {
        printf("\nResult : PASS\n");
    }
    else
    {
        printf("\nResult : FAIL\n");
    }

    /* ---- Part 2: else-if ladder to decide the grade ---- */
    if (marks >= 90)
    {
        grade[0] = 'A'; grade[1] = '+'; grade[2] = '\0';
    }
    else if (marks >= 80)
    {
        grade[0] = 'A'; grade[1] = '\0';
    }
    else if (marks >= 70)
    {
        grade[0] = 'B'; grade[1] = '\0';
    }
    else if (marks >= 60)
    {
        grade[0] = 'C'; grade[1] = '\0';
    }
    else if (marks >= 50)
    {
        grade[0] = 'D'; grade[1] = '\0';
    }
    else if (marks >= 40)
    {
        grade[0] = 'E'; grade[1] = '\0';
    }
    else
    {
        grade[0] = 'F'; grade[1] = '\0';
    }

    printf("Marks  : %d\n", marks);
    printf("Grade  : %s\n", grade);

    /* ---- Part 3: switch-case to display the remark ----
       marks / 10 gives the tens digit, e.g. 85 / 10 = 8 */
    printf("Remark : ");
    switch (marks / 10)
    {
        case 10:                    /* 100 and 90-99 share the same remark */
        case 9:
            printf("Outstanding\n");
            break;
        case 8:
            printf("Excellent\n");
            break;
        case 7:
            printf("Very Good\n");
            break;
        case 6:
            printf("Good\n");
            break;
        case 5:
            printf("Satisfactory\n");
            break;
        case 4:
            printf("Just Pass - needs improvement\n");
            break;
        default:
            printf("Fail - better luck next time\n");
    }

    return 0;
}
