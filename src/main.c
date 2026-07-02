#include <math.h>
#include <stdio.h>

int main() {
    int num1;
    int num2;
    char operator;

    while (1) {
        printf("Enter the first number: ");
        scanf("%d", &num1);

        getchar(); 

        printf("Enter an operator (+, -, *, /, ^): ");
        scanf("%c", &operator);

        printf("Enter the second number: ");
        scanf("%d", &num2);

        switch (operator) {
            case '+':
                printf("Result: %d\n", num1 + num2);
                break;
            case '-':
                printf("Result: %d\n", num1 - num2);
                break;
            case '*':
                printf("Result: %d\n", num1 * num2);
                break;
            case '/':
                if (num2 != 0) {
                    printf("Result: %d\n", num1 / num2);
                } else {
                    printf("Error: Division by zero.\n");
                }
                break;
            case '^':
                printf("Result: %d\n", (int)round(pow(num1, num2)));
                break;
            default:
                printf("Error: Invalid operator.\n");
                break;
        }
    }
    
    return 0;
}
