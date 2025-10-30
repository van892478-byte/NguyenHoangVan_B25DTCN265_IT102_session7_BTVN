#include<stdio.h>
#include<math.h>
int main (){
	
	int n , result , tmp , count = 0 ;
	printf ("Nhap n:") ;
	scanf("%d",&n) ;
	tmp = n ;
	while (n != 0){
		count++ ;
		n/=10;
	} n = tmp ;
	while ( n != 0 ){
		int i = n % 10 ;
		result += pow(i,count);
		n/=10;
		
	}
	if(result == tmp){
		printf ("in armstrong");
		
	}else {
		printf ("khong co armstrong");
	}
	
	return 0 ; 
}
