#include <stdio.h>
int main() {
    int result;
    int step1 = (10 + 20);     
    int step2 = step1 * 5;       
    int step3 = step2 / 2;       
    int step4 = 4 % 3;            
    result = step3 - step4;     
    printf("Step 1 (10+20) = %d\n", step1);
    printf("Step 2 *5 = %d\n", step2);
    printf("Step 3 /2 = %d\n", step3);
    printf("Step 4 4%%3 = %d\n", step4);
    printf("Final Result = %d\n", result);
    return 0;
}