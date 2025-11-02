#include <stdio.h>

int main() {
    int a[5] = {1, 4, 7, 10, 13};
    int i;

    printf("Mang ban dau: ");
    for (i = 0; i < 5; i++) {
        printf("%d ", a[i]);
    }
    for (i = 0; i < 5; i++) {
        if (a[i] % 2 == 0) {
            a[i] += 3;
        } else {
            a[i] += 2;
        }
    }

    printf("\nMang sau khi thay doi: ");
    for (i = 0; i < 5; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}

