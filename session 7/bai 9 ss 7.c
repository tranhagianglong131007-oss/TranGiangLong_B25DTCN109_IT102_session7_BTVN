#include <stdio.h>
#include <math.h>

int main() {
    int n;
    printf("Nhap n: ");
    scanf("%d", &n);

    int found = 0; 

    for (int i = 0; i* i * i <= n; i++) {
        for (int j = 0; j * j * j <= n; j++) {
            if (i*i*i + j*j*j == n) {
                printf("(%d, %d)\n", i, j);
                found = 1;
            }
        }
    }

    if (!found) {
        printf("Khong co cap nao thoa man.\n");
    }

    return 0;
}

