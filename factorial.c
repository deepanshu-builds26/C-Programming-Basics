//Program 7: Factorial of a Number

#include <stdio.h>
int main()
{
    int num;
    int fact = 1;

    printf("Enter number for factorial: ");
    scanf("%d", &num);

    if(num < 0)
    {
        printf("Invaild input");
    }

    else
    {
      for(int i = 1; i <= num; i++)
      {
        fact = fact * i;
      }
     printf("Factorial = %d ", fact);
    }
   
    return 0;
}
