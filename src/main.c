#include <math.h>
#include <stdio.h>

int main() {
    double num1;
    double num2;
    char operator;

    while (1) {
        printf("Enter the first number: ");
        scanf("%lf", &num1);

        printf("Enter an operator (+, -, *, /, ^): ");
        scanf(" %c", &operator);

        printf("Enter the second number: ");
        scanf("%lf", &num2);

        switch (operator) {
            case '+':
                printf("Result: %.2f\n", num1 + num2);
                break;

            case '-':
                printf("Result: %.2f\n", num1 - num2);
                break;

            case '*':
                printf("Result: %.2f\n", num1 * num2);
                break;

            case '/':
                if (num2 == 0) {
                    printf("Error: Division by zero.\n");
                }
                else {
                    printf("Result: %.2f\n", num1 / num2);
                }
                break;

            case '^':
                printf("Result: %.2f\n", pow(num1, num2));
                break;

            default:
                printf("Error: Invalid operator.\n");
                break;
        }
    }
    
    return 0;
}
