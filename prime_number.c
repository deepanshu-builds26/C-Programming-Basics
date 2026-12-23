//Program 8: Prime Number Checker

#include <stdio.h>
int main()
{
    int num;
    int isPrime = 1;

    printf("Enter number: ");
    scanf("%d", &num);

    if(num < 2)
    {
        printf("Not Prime");
    }

    else
    {
        for(int i = 2; i < num; i++)
        {
           if(num % i == 0)
           {
            isPrime = 0; 
            break;
           }
        }
        
        if(isPrime == 0)
        {
         printf("Not Prime");
        }
        else
        {
         printf("Prime Number");
        }
         
    }
    return 0;
}
