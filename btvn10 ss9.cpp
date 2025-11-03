#include <stdio.h>

int main() {
    int a[] = {1, 5, 2, 3, 23, 5, 1, 2};
    int n = sizeof(a) / sizeof(a[0]);

    int freq[n]; // M?ng luu t?n su?t
    int maxCount = 0;

    // Tính t?n su?t xu?t hi?n c?a t?ng ph?n t?
    for (int i = 0; i < n; i++) {
        freq[i] = 1; // M?c d?nh xu?t hi?n ít nh?t 1 l?n
        for (int j = i + 1; j < n; j++) {
            if (a[i] == a[j]) {
                freq[i]++;
            }
        }
        if (freq[i] > maxCount) {
            maxCount = freq[i];
        }
    }

    // In ra các ph?n t? có s? l?n xu?t hi?n = maxCount (không trùng l?p)
    printf("Cac phan tu xuat hien nhieu nhat la: ");
    for (int i = 0; i < n; i++) {
        if (freq[i] == maxCount) {
            // Ki?m tra d? không in trùng
            int isPrinted = 0;
            for (int j = 0; j < i; j++) {
                if (a[i] == a[j] && freq[j] == maxCount) {
                    isPrinted = 1;
                    break;
                }
            }
            if (!isPrinted) {
                printf("%d ", a[i]);
            }
        }
    }

    return 0;
}

