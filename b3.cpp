#include <stdio.h>

int tinhTong(int a, int b) {
    int tong = a + b;
    return tong;
}

int main() {
    int x, y;
    printf("Nhap hai so: ");
    scanf("%d %d", &x, &y);

    int ketQua = tinhTong(x, y);
    printf("Tong hai so la: %d\n", ketQua);

    return 0;
}

