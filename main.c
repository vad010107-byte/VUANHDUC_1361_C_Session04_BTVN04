#include <stdio.h>

int main() {
    int month, year;

    printf("Nhap thang (1-12): ");
    scanf("%d", &month);

    // Kiểm tra tháng hợp lệ
    if (month < 1 || month > 12) {
        printf("Thang khong hop le\n");
        return 0;
    }

    // Nếu là tháng 2 thì hỏi thêm năm để kiểm tra năm nhuận
    if (month == 2) {
        printf("Nhap nam: ");
        scanf("%d", &year);

        // Kiểm tra năm nhuận
        if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0))
            printf("Thang 2 co 29 ngay\n");
        else
            printf("Thang 2 co 28 ngay\n");
    }
    else if (month == 4 || month == 6 || month == 9 || month == 11) {
        printf("Thang %d co 30 ngay\n", month);
    }
    else {
        printf("Thang %d co 31 ngay\n", month);
    }

    return 0;
}

    