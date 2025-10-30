#include<stdio.h>
int main () {
	int a;
	int b;
	printf("moi ban nhap so a :");
	scanf("%d",&a);
	printf("moi ban nhap so b :");
	scanf("%d",&b);
    printf("cac so nguyen to nam trong khoang %d den %d la : \n",a,b);
	for(int i=a;i<=b ;i++) {
		if(i<2) {
			continue;
		}
		int isprime =1;
		
		
		
		for(int j =2;j<i;j++)  {
			if(i%j==0) {
				isprime =0;
			}
		}
		if (isprime==1) {
			printf("%d \t" ,i);
		}
	} 

	

	return 0;
}
