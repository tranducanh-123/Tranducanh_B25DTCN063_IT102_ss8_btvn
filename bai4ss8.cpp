#include <stdio.h>

int main() {
    int n, i;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    int a[n];
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &a[i]);
    }

    int coSoChan = 0;
    printf("Cac phan tu chan trong mang la: ");
    for (i = 0; i < n; i++) {
        if (a[i] % 2 == 0) {
            printf("%d ", a[i]);
            coSoChan = 1;
        }
    }
    if (coSoChan == 0) {
        printf("Mang khong chua so chan.");
    }

    return 0;
}

