#include <stdio.h>
int main() {
    char name[50];
    char grade;
    int age;
    printf("Enter student's name: ");
    scanf("%s", name); 
    printf("Enter grade: ");
    scanf(" %c", &grade);
    printf("Enter age: ");
    scanf("%d", &age);
    printf("\n--- Student Details ---\n");
    printf("Name : %s\n", name);
    printf("Grade: %c\n", grade);
    printf("Age  : %d\n", age);
    return 0;
}