#include <stdio.h>

int main() {
    int height, width;

    printf("Vui long nhap chieu cao: ");
    scanf("%d", &height);
    printf("Vui long nhap chieu rong: ");
    scanf("%d", &width);

    for (int m = 1; m <= height; m++) {
        for (int n = 1; n <= width; n++) {
            printf("* ");
        }
        printf("\n"); 
    }

    return 0;
}

