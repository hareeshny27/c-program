#include<stdio.h>
int main(){
	float num;
	printf("Enter a number: ");
	scanf("%f",&num);
	printf("%.2f\n",num);
	printf("%.4f\n",num);
	printf("%e\n",num);
	return 0;
}