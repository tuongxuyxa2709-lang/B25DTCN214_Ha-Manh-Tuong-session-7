#include<stdio.h>
#include<math.h>
int main () {
 	int n, original, reversed = 0, digit;
	printf("moi ban nhap so :");
	scanf(" %d", &n);
	while (n>0){
	digit = n % 10;	
	reversed = reversed*10 + digit;
	n =n/10;
	}
	if (n== reversed) {
		printf("day la so dao nguoc");
		
	}
	else {
		printf("ko phai so dao nguoc");
	}
	return 0;
}
