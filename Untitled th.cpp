#include <stdio.h>
#include <stdlib.h> // Cần cho hàm exit()
#include <time.h>   // Cần cho hàm time()

int main() {
    int namSinh;
    float diemTrungBinh;
    int tuoi, namHienTai;

    time_t t = time(NULL);
    struct tm tm = *localtime(&t);
    namHienTai = tm.tm_year + 1900;

    printf("Nhap nam sinh: ");
    scanf("%d", &namSinh);

    
    if (namSinh <= 1900 || namSinh > namHienTai) {
        printf("Nam sinh khong hop le\n");
        return 1; 
    }


    printf("Nhap diem trung binh: ");
    scanf("%f", &diemTrungBinh);

   
    tuoi = namHienTai - namSinh;

    char *hocLuc;
    if (diemTrungBinh < 5.0) {
        hocLuc = "Yeu";
    } else if (diemTrungBinh >= 5.0 && diemTrungBinh <= 6.4) {
        hocLuc = "Trung binh";
    } else if (diemTrungBinh >= 6.5 && diemTrungBinh <= 7.9) {
        hocLuc = "Kha";
    } else {
        hocLuc = "Gioi";
    }

    
    printf("Thong tin sinh vien:\n");
    printf("Nam sinh: %d\n", namSinh);
    printf("Tuoi: %d\n", tuoi);
    printf("Hoc luc: %s\n", hocLuc);

    return 0;
}