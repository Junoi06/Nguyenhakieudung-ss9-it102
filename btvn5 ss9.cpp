#include <stdio.h>

int main() {
    int n;

    // Nh?p s? ph?n t? c?a m?ng
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int a[n];
    int chan[100], le[100]; // m?ng ch?a s? ch?n và l?
    int demChan = 0, demLe = 0;

    // Nh?p t?ng ph?n t? c?a m?ng
    for(int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &a[i]);

        // Ki?m tra ch?n hay l?
        if(a[i] % 2 == 0) {
            chan[demChan++] = a[i];
        } else {
            le[demLe++] = a[i];
        }
    }

    // In các s? ch?n
    printf("\nCac so chan trong mang la: ");
    for(int i = 0; i < demChan; i++) {
        printf("%d ", chan[i]);
    }

    // In các s? l?
    printf("\nCac so le trong mang la: ");
    for(int i = 0; i < demLe; i++) {
        printf("%d ", le[i]);
    }

    // In t?ng s? lu?ng
    printf("\n\nTong so chan = %d", demChan);
    printf("\nTong so le = %d\n", demLe);

    return 0;
}

