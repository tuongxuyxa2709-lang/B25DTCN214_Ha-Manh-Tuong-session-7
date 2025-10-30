#include<stdio.h>
int main () {
	int number;
	printf("moi ban nhap so :");
	scanf("%d",&number);
	int  original, a = 0, digit,result=0;
	original = number;
	while (number>0) {
	digit = number %10;
	result+= digit*digit*digit;
	number /=10;
	}
	if (original =result) {
		printf("la so armstrong");
	}
	else {
		printf("ko phai so armstrong");
	}
	return 0;
}
