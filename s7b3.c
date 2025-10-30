#include <stdio.h>
int main() {
    int n, temp, reverse = 0;
    printf("Nhap n: ");
    scanf("%d", &n);
	temp = n;
    while (temp > 0) {
        reverse = reverse * 10 + temp % 10;
        temp /= 10;
    }
	if (reverse == n)
        printf("%d la so doi xung.\n", n);
    else
        printf("%d khong phai so doi xung.\n", n);
	return 0;
}
