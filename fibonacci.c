//Program 9: Fibonacci Series

#include <stdio.h>

int main()
{
    int term;
    int first = 0;
    int second = 1;
    int next;

    printf("Enter number of terms: ");
    scanf("%d", &term);

    if(term <= 0)
    {
        printf("Invalid input");
    }
    else if(term == 1)
    {
        printf("%d", first);
    }
    else
    {
        printf("%d %d ", first, second);

        for(int i = 3; i <= term; i++)
        {
            next = first + second;

            printf("%d ", next);

            first = second;
            second = next;
        }
    }

    return 0;
}
