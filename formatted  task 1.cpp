#include <stdio.h>
int main() {
    float num;
    printf("Enter a floating-point number: ");
    scanf("%f", &num);
    printf("Number with 2 decimal places: %.2f\n", num);
    printf("Number with 4 decimal places: %.4f\n", num);
    printf("Number in scientific notation: %e\n", num);
    return 0;
}