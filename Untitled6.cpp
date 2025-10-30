#include<stdio.h>
int main () {
	int number,digit,reversed=0;
	printf("moi ban nhap so :");
	scanf("%d",&number);
	while(number>0) {
	digit = number %10;
	reversed = reversed*10 + digit;
	number = number /10;
	}
	printf("%d",reversed);
	return 0;
}
