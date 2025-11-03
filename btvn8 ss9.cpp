#include <stdio.h>
#include <stdbool.h>

// Hàm ki?m tra m?t s? có ph?i là s? nguyên t? không
bool isPrime(int n) {
    if (n < 2) {
        return false;
    }
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}

int main() {
    int n;

    // Nh?p s? ph?n t? c?a m?ng
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int a[n];
    int sum = 0;

    // Nh?p các ph?n t? c?a m?ng
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &a[i]);

        // N?u là s? nguyên t? thì c?ng vào t?ng
        if (isPrime(a[i])) {
            sum += a[i];
        }
    }

    // In k?t qu?
    printf("\nTong cac so nguyen to trong mang la: %d\n", sum);

    return 0;
}

