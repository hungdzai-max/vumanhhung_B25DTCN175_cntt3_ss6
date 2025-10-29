#include <stdio.h>

int main() {
    float a, b;   // Dùng float d? tính du?c c? s? th?c (khi chia)
    int choice;   // Bi?n luu l?a ch?n c?a ngu?i dùng

    // Nh?p 2 s? b?t k?
    printf("Nhap so thu nhat: ");
    scanf("%f", &a);
    printf("Nhap so thu hai: ");
    scanf("%f", &b);

    // Vòng l?p hi?n th? menu liên t?c
    do {
        // In menu ra màn hình
        printf("\n===== MENU =====\n");
        printf("1. Tong 2 so\n");
        printf("2. Hieu 2 so\n");
        printf("3. Tich 2 so\n");
        printf("4. Thuong 2 so\n");
        printf("5. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        // X? lý l?a ch?n c?a ngu?i dùng
        switch (choice) {
            case 1:
                printf("Tong = %.2f\n", a + b);
                break;
            case 2:
                printf("Hieu = %.2f\n", a - b);
                break;
            case 3:
                printf("Tich = %.2f\n", a * b);
                break;
            case 4:
                if (b != 0)
                    printf("Thuong = %.2f\n", a / b);
                else
                    printf("Loi: Khong the chia cho 0!\n");
                break;
            case 5:
                printf("Dang thoat chuong trinh...\n");
                break;
            default:
                printf("Lua chon khong hop le! Vui long chon tu 1 den 5.\n");
        }

    } while (choice != 5); // L?p cho d?n khi ngu?i dùng ch?n Thoát

    return 0;
}
