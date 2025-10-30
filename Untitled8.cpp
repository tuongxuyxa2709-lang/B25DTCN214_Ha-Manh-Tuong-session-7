#include<stdio.h>
int main () {
	int n,x,digit,count=0;
	printf("moi ban nhap so n :");
	scanf("%d",&n);
	printf("moi ban nhap so x(0-9) :");
	scanf("%d",&x);
	int temp = n;
	while(temp>0) {
	digit = temp %10;
	temp = temp / 10;
	if (digit == x) {
		count ++;
	}
	  
	}
	
	
	printf("Chu so %d xuat hien %d lan trong %d\n", x, count, n);	
	
	
	return 0;
}
