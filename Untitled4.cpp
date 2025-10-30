#include<stdio.h>
int main () {
	int dai, rong;
	printf("moi ban nhap chieu dai :");
	scanf("%d",&dai);
	printf("moi ban nhap chieu rong :");
	scanf("%d",&rong);
	
	for(int i=0;i<dai;i++) {
	for	(int j = 0;j<rong;j++) {
		printf("*");
		}
		printf("\n");
	}
 
 
	 
	
	
	return 0;
}
