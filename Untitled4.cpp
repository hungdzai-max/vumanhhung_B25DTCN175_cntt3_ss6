#include <stdio.h>

int main() {
    // Vòng l?p ngoài: ch?y qua các b?ng t? 1 d?n 9
    for (int n = 1; n <= 9; n++) {
        printf("Bang cuu chuong cua %d:\n", n);

        // Vòng l?p trong: in các phép nhân t? 1 d?n 10
        for (int i = 1; i <= 10; i++) {
            printf("%d x %d = %d\n", n, i, n * i);
        }

        printf("\n"); // xu?ng dòng gi?a các b?ng cho d? d?c
    }

    return 0;
}
