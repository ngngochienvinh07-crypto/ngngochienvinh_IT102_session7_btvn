#include <stdio.h>
int main() {
    int a, b;
    printf("Nhap a: ");
    scanf("%d", &a);
    printf("Nhap b: ");
    scanf("%d", &b);
    if (a > b) {
        printf("Loi: a lon hon b");
        return 0;	
    }
    for (int i = a; i <= b; i++) {
        int nt = 1;
        if (i < 2) 
			nt = 0;
        for (int j = 2; j * j <= i; j++)
            if (i % j == 0) 
				nt = 0;
        if (nt) 
			printf("%d ", i);
    }
    return 0;
}
