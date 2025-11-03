#include <stdio.h>

int main() {
    // Khai báo và gán giá tr? s?n cho m?ng
    int a[] = {1, 5, 2, 3, 23, 5, 1, 2};
    int n = sizeof(a) / sizeof(a[0]);

    int maxCount = 0;   // S? l?n xu?t hi?n l?n nh?t
    int mostFreq = a[0]; // Ph?n t? xu?t hi?n nhi?u nh?t

    // Duy?t t?ng ph?n t? d? d?m s? l?n xu?t hi?n
    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (a[j] == a[i]) {
                count++;
            }
        }

        // C?p nh?t n?u ph?n t? này xu?t hi?n nhi?u hon
        if (count > maxCount) {
            maxCount = count;
            mostFreq = a[i];
        }
    }

    // In ra k?t qu?
    printf("Phan tu xuat hien nhieu nhat la: %d", mostFreq);

    return 0;
}

