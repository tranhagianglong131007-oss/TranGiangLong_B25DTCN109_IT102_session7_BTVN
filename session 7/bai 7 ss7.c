#include <stdio.h>

int main() {
    int a, b;

    do {
        printf("Nhap a, b: ");
        scanf("%d %d", &a, &b);
        if (a > b)
            printf("a phai nho hon hoac bang b. Vui long nhap lai!\n");
    } while (a > b);

    printf("Cac so nguyen to trong khoang %d, %d la:\n", a, b);

    for (int i = a; i <= b; i++) {
        if (i < 2) continue; 
        
        int isPrime = 1;
        for (int j = 2; j * j <= i; j++) {
            if (i % j == 0) {
                isPrime = 0;
                break;
            }
        }

        if (isPrime)
            printf("%d ", i);
    }

    return 0;
}

