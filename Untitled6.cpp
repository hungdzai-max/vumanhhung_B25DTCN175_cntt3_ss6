#include <stdio.h>

int main() {
    int a, b, temp;

    // Nh?p hai s? nguyên duong
    printf("Nhap so nguyen duong thu nhat: ");
    scanf("%d", &a);
    printf("Nhap so nguyen duong thu hai: ");
    scanf("%d", &b);

    // Ki?m tra d?u vào h?p l?
    if (a <= 0 || b <= 0) {
        printf("Vui long nhap hai so nguyen duong!\n");
        return 1; // k?t thúc s?m n?u d? li?u sai
    }

    // Thu?t toán Euclid d? tìm UCLN
    int x = a, y = b;
    while (y != 0) {
        temp = x % y;
        x = y;
        y = temp;
    }

    // In k?t qu?
    printf("Uoc chung lon nhat (UCLN) cua %d va %d la: %d\n", a, b, x);

    return 0;
}

