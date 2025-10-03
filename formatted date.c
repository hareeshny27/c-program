#include<stdio.h>
int main(){
	int day,month,year;
	printf("Enter the date (dd/mm/yyyy) : ");
	scanf("%d/%d/%d", &day, &month, &year);
	printf("Formatted date : %d/%d/%d\n",year, month, day);
	return 0;
	
}