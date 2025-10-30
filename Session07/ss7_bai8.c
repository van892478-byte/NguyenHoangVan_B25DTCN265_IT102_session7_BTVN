#include <stdio.h>

int main() {
      
    int x, n , count = 0;

    printf("Nhap n: ");
    scanf("%d", &n);

    printf("Nhap chu so x (0-9): ");
    scanf("%d", &x);

    if (n < 0) {
        n = -n;
    }

    if (n == 0 && x == 0) {
        count = 1;
    }

    while (n > 0) {
        int number = n % 10;   
        if (number == x) {
            count++;
        }
        n /= 10;              
    }

    printf("Chu so %d xuat hien %d lan.\n", x, count);

    return 0;
}

