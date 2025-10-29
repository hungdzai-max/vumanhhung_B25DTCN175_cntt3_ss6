#include <stdio.h>

int main() {
    int a, b, x, y, temp, ucln, bcnn;

    // Nh?p 2 s? nguyên duong
    printf("Nhap so nguyen duong thu nhat: ");
    scanf("%d", &a);
    printf("Nhap so nguyen duong thu hai: ");
    scanf("%d", &b);

    // Ki?m tra d?u vào
    if (a <= 0 || b <= 0) {
        printf("Vui long nhap hai so nguyen duong!\n");
        return 1; // k?t thúc s?m n?u không h?p l?
    }

    // Luu l?i giá tr? ban d?u
    x = a;
    y = b;

    // Thu?t toán Euclid tìm UCLN
    while (y != 0) {
        temp = x % y;
        x = y;
        y = temp;
    }
    ucln = x;

    // Tính BCNN theo công th?c: a*b / UCLN
    bcnn = (a * b) / ucln;

    // In k?t qu?
    printf("Boi chung nho nhat (BCNN) cua %d va %d la: %d\n", a, b, bcnn);

    return 0;
}
