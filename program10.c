//Program 10: Student Marks Calculator


#include <stdio.h>

int main()
{
    int m1, m2, m3, m4, m5;
    int total;
    float percnt;

    printf("Enter marks of 5 subjects:\n");

    scanf("%d", &m1);
    scanf("%d", &m2);
    scanf("%d", &m3);
    scanf("%d", &m4);
    scanf("%d", &m5);

    if(m1 < 0 || m1 > 100 ||
       m2 < 0 || m2 > 100 ||
       m3 < 0 || m3 > 100 ||
       m4 < 0 || m4 > 100 ||
       m5 < 0 || m5 > 100)
    {
        printf("Invalid Marks");
    }
    else
    {
        total = m1 + m2 + m3 + m4 + m5;

        printf("Total marks = %d\n", total);

        percnt = total / 5.0;

        printf("Percentage = %.2f\n", percnt);

        if(percnt >= 90)
        {
            printf("Grade A");
        }
        else if(percnt >= 75)
        {
            printf("Grade B");
        }
        else if(percnt >= 60)
        {
            printf("Grade C");
        }
        else if(percnt >= 40)
        {
            printf("Grade D");
        }
        else
        {
            printf("Fail");
        }
    }

    return 0;
}
