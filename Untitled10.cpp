#include <stdio.h>

int main() {
    int a, b, c;
    int temp;  

 
    printf("Nhap so nguyen thu nhat: ");
    scanf("%d", &a);
    printf("Nhap so nguyen thu hai: ");
    scanf("%d", &b);
    printf("Nhap so nguyen thu ba: ");
    scanf("%d", &c);

 
    if (a > b) {
        temp = a;
        a = b;
        b = temp;
    }
   
    if (b > c) {
        temp = b;
        b = c;
        c = temp;
    }
   
    if (a > b) {
        temp = a;
        a = b;
        b = temp;
    }

    printf("Thu tu tang dan: %d %d %d\n", a, b, c);

    return 0;
}