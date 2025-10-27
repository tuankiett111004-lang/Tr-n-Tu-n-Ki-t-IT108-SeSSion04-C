#include <stdio.h>

int main() {
    int ngay, thang, nam;


    printf("Nhap ngay: ");
    scanf("%d", &ngay);
    printf("Nhap thang: ");
    scanf("%d", &thang);
    printf("Nhap nam: ");
    scanf("%d", &nam);


    if (thang < 1 || thang > 12) {
        printf("Ngay thang nam khong hop le\n");
        return 0;
    }


    int namNhuan = 0;
    if ((nam % 4 == 0 && nam % 100 != 0) || (nam % 400 == 0)) {
        namNhuan = 1;
    }

   
    if (thang == 2) {
        if (namNhuan) {
            if (ngay < 1 || ngay > 29) {
                printf("Ngay thang nam khong hop le\n");
                return 0;
            }
        } else {
            if (ngay < 1 || ngay > 28) {
                printf("Ngay thang nam khong hop le\n");
                return 0;
            }
        }
    } else if (thang == 4 || thang == 6 || thang == 9 || thang == 11) {
        if (ngay < 1 || ngay > 30) {
            printf("Ngay thang nam khong hop le\n");
            return 0;
        }
    } else {
        if (ngay < 1 || ngay > 31) {
            printf("Ngay thang nam khong hop le\n");
            return 0;
        }
    }


    printf("Ngay thang nam hop le\n");

    return 0;
}