#include<stdio.h>
int main (){
    int n, reversed=0, number;
    
	printf ("Moi nhap n:");
    scanf ("%d",&n);
    
	while(n!=0){
        number = n % 10;
        reversed = reversed*10 + number;
        n /= 10;
    }
    printf ("reversed number is %d",reversed);
    return 0;
}
