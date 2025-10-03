#include<stdio.h>
int main(){
	char ch;
	printf("Enter a character: ");
	ch=getchar();
	if (ch=='a' || ch=='A' || ch=='e' || ch=='E' || ch=='i' || ch=='I' || ch=='o' || ch=='O' || ch=='u' || ch=='U'){
		printf("It is a vowel \n");
    }
	else{
		printf("It is a consonant \n");}
	return 0;
}