#include<stdio.h>

int main (){
	
	int n, x, result = 0;
	
	printf("Nhap so nguyen n:");
	scanf("%d",&n);
	
	printf("Nhap chu so x (0-9): ");
	scanf("%d",&x);
	
	if (n == 0 && x == 0) {
        result = 1;
    }
    while (n > 0) {
        int count = n % 10; 
        if ( count == x) {    
            result++;         
        }
        n /= 10;             
    }
	printf("Chu so %d xuat hien %d lan",x,result);
	return 0;
}
