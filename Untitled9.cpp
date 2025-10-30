#include<stdio.h>
#include<math.h>
int main () {
	unsigned int n;
	printf("moi ban nhap so n :");
	scanf("%d",&n);
	
	printf("Cac cap (a, b) thoa man a^3 + b^3 = %d la:\n", n);

    for (int a = 0; a <= cbrt(n); a++) {           // a >= 0
        for (int b = 0; b <= cbrt(n); b++) {       // b >= 0
            if (a*a*a + b*b*b == n) {
                printf("(%d, %d)\n", a, b);
            }
        }
    }
	
	return 0;
}
