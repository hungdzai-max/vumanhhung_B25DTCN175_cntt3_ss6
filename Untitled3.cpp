#include <stdio.h>

int main() {
    int n;

    // L?p cho d?n khi ngu?i dùng nh?p s? h?p l?
    do {
        printf("Nhap mot so nguyen tu 1 den 10: ");
        scanf("%d", &n);

        if (n < 1 || n > 10) {
            printf("Loi! Vui long nhap lai mot so trong khoang 1 den 10.\n");
        }

    } while (n < 1 || n > 10); // di?u ki?n nh?p sai thì l?p l?i

    // In b?ng c?u chuong c?a n
    printf("Bang cuu chuong cua %d:\n", n);
    for (int i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", n, i, n * i);
    }

    return 0;
}
