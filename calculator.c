//Program 5: Simple Calculator

#include <stdio.h>
int main()
{
    float a;
    char  op;
    float b;

    printf("Enter first number: ");
    scanf("%f", &a);

    printf("Enter operator: ");
    scanf(" %c", &op);

    printf("Enter second number: ");
    scanf("%f", &b);

    switch(op)
    {
     case '+':
        printf("Result = %f", a + b);
        break;

    case '-':
        printf("Result = %f", a - b);
        break;

    case '*':
        printf("Result = %f", a * b);
        break;

    case '/':
        if(b != 0)
        {
          printf("Result = %f", a / b);
          break;
        }

        else
        {
            printf("Cannot divide by 0");
            break;
        }

    default:
        printf("Invaild operator");

    }
      return 0;
    
}
