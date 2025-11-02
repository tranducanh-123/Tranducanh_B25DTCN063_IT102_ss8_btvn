#include <stdio.h>

int main() {
    int a[5] = {1, 7, 4, 9, 6}; 
    int i;
    int coSoChan = 0;
    printf("Cac phan tu chan trong mang la: ");
    for (i = 0; i < 5; i++) {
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
