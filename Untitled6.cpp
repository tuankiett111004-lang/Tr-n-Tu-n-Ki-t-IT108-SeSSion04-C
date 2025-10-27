#include <stdio.h>

int main() {
    int chi_so_cu, chi_so_moi;
    printf("Nhap chi so cong to dien dau thang: ");
    scanf("%d", &chi_so_cu);
    printf("Nhap chi so cong to dien cuoi thang: ");
    scanf("%d", &chi_so_moi);

    int so_dien_tieu_thu = chi_so_moi - chi_so_cu;
    long long tien_dien = 0;

    if (so_dien_tieu_thu >= 200) {
        tien_dien = (so_dien_tieu_thu - 200) * 30000 + 50 * 25000 + 50 * 20000 + 50 * 15000 + 50 * 10000;
    } else if (so_dien_tieu_thu >= 150) {
        tien_dien = (so_dien_tieu_thu - 150) * 25000 + 50 * 20000 + 50 * 15000 + 50 * 10000;
    } else if (so_dien_tieu_thu >= 100) {
        tien_dien = (so_dien_tieu_thu - 100) * 20000 + 50 * 15000 + 50 * 10000;
    } else if (so_dien_tieu_thu >= 50) {
        tien_dien = (so_dien_tieu_thu - 50) * 15000 + 50 * 10000;
    } else {
        tien_dien = so_dien_tieu_thu * 10000;
    }

    printf("So dien tieu thu trong thang: %d kWh\n", so_dien_tieu_thu);
    printf("Tong tien dien phai tra: %lld VND\n", tien_dien);

    return 0;
}