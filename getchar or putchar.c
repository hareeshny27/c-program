#include<stdio.h>
int main(){
	char ch;
	printf("Enter a character: ");
	ch=getchar();
	printf("The character is ");
	putchar(ch);
	putchar('\n');
	return 0;
}