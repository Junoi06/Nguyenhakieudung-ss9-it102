#include <stdio.h>

int main() {
    int n;

    // Nh?p s? ph?n t? c?a m?ng
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int a[n];

    // Nh?p các ph?n t? c?a m?ng
    for(int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &a[i]);
    }

    // Ð?o ngu?c m?ng b?ng cách hoán d?i
    int i = 0, j = n - 1, temp;
    while (i < j) {
        // Hoán d?i a[i] và a[j]
        temp = a[i];
        a[i] = a[j];
        a[j] = temp;

        // Tang i và gi?m j
        i++;
        j--;
    }

    // In m?ng sau khi d?o ngu?c
    printf("\nMang sau khi dao nguoc la: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}

