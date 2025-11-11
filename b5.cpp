#include <stdio.h>

long long giaithua(int n) {
    long long kq = 1;
    for(int i = 1; i <= n; i++) {
        kq *= i;
    }
    return kq;
}

int main() {
    int n;
    printf("Nhap so nguyen: ");
    scanf("%d", &n);
    printf("Giai thua cua %d la: %lld", n, giaithua(n));
    return 0;
}

