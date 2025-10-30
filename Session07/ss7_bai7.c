#include<stdio.h>
#include<math.h>
int main(){
    int a , b, i , j;
    do{
    printf ("nhap so a: ");
    scanf ("%d",&a);
    printf ("nhap so b: ");
    scanf ("%d",&b);

    }while(a>b);
    {
        printf (" cac so nghuyen to tu %d den %d la :",a ,b);
        for( i=a;i<=b;i++){
            if (i<=1){
                continue;
            }
            int isprime =1;
            for ( j=2;j<=sqrt(i);j++){
                if(i%j==0){
                    isprime=0;
                    break;
                }
            }
            if(isprime==1){
                printf ("%d ",i);
        }
    }
}
return 0;
}

