#include <stdio.h>
 
int main (){
	
	
	
	int n , result = 0 , temp = 0 , x = 0;
	printf("Nhap vao so nguyen n:");
	scanf("%d" , &n);
	temp = n;
	
	while (n > 0){
		x++;
		n /= 10;
	}
	n = temp;
	while(n > 0){
		int i = n % 10;
		result += pow(i , x);
		n /= 10;
	}
	if(result == temp){
		printf("Day la so armstrong");
	}else{
		printf("Day khong phai la so armstrong");
	}
	
	
	
	return 0;
}
