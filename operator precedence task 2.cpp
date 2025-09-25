#include <stdio.h>
int main(void) {
    int a = 10;
    int b = 20;
    /* Step-by-step evaluation */
    int step1 = a + b;       
    int step2 = step1 * 5;   
    int step3 = step2 / 2;    
    int step4 = 4 % 3;     
    int result = step3 - step4; 
    printf("Expression: (10 + 20) * 5 / 2 - 4 %% 3\n\n");
    printf("Step 1: (10 + 20) = %d\n", step1);
    printf("Step 2: %d * 5 = %d\n", step1, step2);
    printf("Step 3: %d / 2 = %d\n", step2, step3);
    printf("Step 4: 4 %% 3 = %d\n", step4);
    printf("Step 5: %d - %d = %d\n\n", step3, step4, result);
    printf("Final result: %d\n", result);
    return 0;
}