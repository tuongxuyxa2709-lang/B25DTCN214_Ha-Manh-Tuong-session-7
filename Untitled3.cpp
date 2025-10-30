#include <stdio.h>

int main() {
    int n, original, reversed = 0, digit;

    printf("moi ban nhap so : ");
    scanf("%d", &n);

    original = n;

    while (n > 0) {
        digit = n % 10;               
        reversed = reversed * 10 + digit; 
        n = n / 10;                   
    }

    if (reversed == original) {
        printf("la so doi xung \n");
    } else {
        printf("ko phai so doi xung \n");
    }

    return 0;
}

