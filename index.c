#include <stdio.h>

void displayMenu(void);
double add(double a, double b);
double subtract(double a, double b);
double multiply(double a, double b);
double divide(double a, double b);
int modulus(int a, int b);

int main(void) {
    int choice;
    double num1, num2, result;
    int int1, int2;

    while (1) {
        displayMenu();
        printf("Enter your choice (1-6): ");

        int status = scanf("%d", &choice);
        if (status == EOF) {
            printf("\nEnd of input detected. Exiting Calculator.\n");
            break;
        }
        if (status != 1) {
            printf("\nError: Invalid input. Please enter a number.\n");
            int c;
            while ((c = getchar()) != '\n' && c != EOF);
            continue;
        }

        if (choice == 6) {
            printf("\nExiting Calculator. Thank you!\n");
            break;
        }

        if (choice < 1 || choice > 6) {
            printf("\nInvalid choice! Please select an option between 1 and 6.\n");
            continue;
        }

        if (choice == 5) {
            printf("Enter two integers: ");
            if (scanf("%d %d", &int1, &int2) != 2) {
                printf("Error: Invalid input. Please enter two integers.\n");
                int c;
                while ((c = getchar()) != '\n' && c != EOF);
                continue;
            }

            if (int2 == 0) {
                printf("Error: Division by zero is not allowed in modulus.\n");
            } else {
                printf("Result: %d %% %d = %d\n", int1, int2, modulus(int1, int2));
            }
        } else {
            printf("Enter two numbers: ");
            if (scanf("%lf %lf", &num1, &num2) != 2) {
                printf("Error: Invalid input. Please enter two valid numbers.\n");
                int c;
                while ((c = getchar()) != '\n' && c != EOF);
                continue;
            }

            switch (choice) {
                case 1:
                    result = add(num1, num2);
                    printf("Result: %.2lf + %.2lf = %.2lf\n", num1, num2, result);
                    break;
                case 2:
                    result = subtract(num1, num2);
                    printf("Result: %.2lf - %.2lf = %.2lf\n", num1, num2, result);
                    break;
                case 3:
                    result = multiply(num1, num2);
                    printf("Result: %.2lf * %.2lf = %.2lf\n", num1, num2, result);
                    break;
                case 4:
                    if (num2 == 0) {
                        printf("Error: Division by zero is not allowed.\n");
                    } else {
                        result = divide(num1, num2);
                        printf("Result: %.2lf / %.2lf = %.2lf\n", num1, num2, result);
                    }
                    break;
            }
        }
    }

    return 0;
}

void displayMenu(void) {
    printf("\n====================================\n");
    printf("      MENU-DRIVEN CALCULATOR        \n");
    printf("====================================\n");
    printf("1. Addition (+)\n");
    printf("2. Subtraction (-)\n");
    printf("3. Multiplication (*)\n");
    printf("4. Division (/)\n");
    printf("5. Modulus (%%)\n");
    printf("6. Exit\n");
    printf("====================================\n");
}

double add(double a, double b) { return a + b; }
double subtract(double a, double b) { return a - b; }
double multiply(double a, double b) { return a * b; }
double divide(double a, double b) { return a / b; }
int modulus(int a, int b) { return a % b; }
