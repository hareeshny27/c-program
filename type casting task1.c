#include <stdio.h>
int main() {
    float num;
    int intPart;
    printf("Enter a number: ");
    scanf("%f", &num);
    intPart = (int)num;  
    printf("Float = %.2f\n", num);
    printf("Integer = %d\n", intPart);
    return 0;
}