#include<stdio.h>

int main (){
	 
 int number , charNumber, result = 0;
 int copyNumber;
 
 printf("Nhap so nguyen:");
 scanf("%d",&number);
 copyNumber = number;
 
while ( copyNumber != 0){
 	
 	charNumber= number* 10;
 	result - result * 10 + charNumber;
 	number = number /10;
 	
	}
	if (copyNumber == result ){
		printf("Day la so doi sung");
	}else{
		printf("Day khong phai la so doi xung");
	}

 
  
	
	return 0;
}
