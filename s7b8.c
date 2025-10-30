#include <stdio.h>
int main() {
    int a, b, count = 0;
    printf("Nhap a: ");
    scanf("%d", &a);
    printf("Nhap b: ");
    scanf("%d", &b);
    while (a > 0) {
        if (a % 10 == b) count++;
        a /= 10;
    }
    printf("%d", count);
    return 0;
}
