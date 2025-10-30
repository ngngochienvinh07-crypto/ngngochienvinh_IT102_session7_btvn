#include <stdio.h>
int main() {
    int d, r;
    printf("Nhap chieu dai d: ");
    scanf("%d", &d);
    printf("Nhap chieu rong r: ");
    scanf("%d", &r);
	for (int i = 0; i < d; i++) {
        for (int j = 0; j < r; j++) {
            printf("* ");
        }
        printf("\n");
    }
	return 0;
}
