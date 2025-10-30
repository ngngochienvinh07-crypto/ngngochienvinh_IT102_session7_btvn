#include <stdio.h>
#include <math.h>
int main() {
    int n, temp, digits = 0, sum = 0;
    printf("Nhap n: ");
    scanf("%d", &n);
    temp = n;
    while (temp > 0) { 
		digits++; 
		temp /= 10; 
	}
    temp = n;
    while (temp > 0) {
        sum = sum + pow(temp % 10, digits);
        temp /= 10;
    }
    if (sum == n) 
		printf("%d la so Armstrong", n);
    else 
		printf("%d khong phai so Armstrong", n);
    return 0;
}
