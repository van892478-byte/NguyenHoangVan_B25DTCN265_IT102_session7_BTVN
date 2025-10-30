#include<stdio.h>

int main(){
	int number , charter_number  , cope_number , result ;
	
	printf ("Nhap so nguyen:");
	scanf ("%d",&number);
	cope_number = number ;
	
	while (number != 0){
		charter_number = number % 10 ;
		result = result * 10 + charter_number ;
		number /= 10 ;
		
	} 
	if (cope_number = result){
		printf ("Day la so doi xung");
	} else {
		printf ("Khong phai so doi xung");
	}
	
	
	
	return 0 ;
}
