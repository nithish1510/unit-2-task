#include <stdio.h>
int main()
 {
    float num1, num2;
    printf("Enter first number: ");
    scanf("%f", &num1);
    printf("Enter second number: ");
    scanf("%f", &num2);
    float sum = num1 + num2;
    float difference = num1 - num2;
    float product = num1 * num2;
    printf("\n--- Results ---\n");
    printf("Sum        = %.2f\n", sum);
    printf("Difference = %.2f\n", difference);
    printf("Product    = %.2f\n", product);
    return 0;
}