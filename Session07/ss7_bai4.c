#include <stdio.h>

int main() {
    int width, height;
    int i, j;

    printf("Nhap width, height: ");
    scanf("%d %d", &width, &height);

    for (i = 1; i <= height; i++) {
        for (j = 1; j <= width; j++) {
            if (i == 1 || i == height || j == 1 || j == width) {
                printf("* ");
            } else {
                printf("  ");
            }
        }
        printf("\n"); 
    }

    return 0;
}

