#include <stdio.h>

int main() {
    int n, x, i, found = 0, pos = -1;

    printf("Nhap so luong phan tu n: ");
    scanf("%d", &n);

    int arr[n];
    printf("Nhap %d phan tu mang:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Nhap gia tri can tim x: ");
    scanf("%d", &x);

    for(i = 0; i < n; i++) {
        if(arr[i] == x) {
            found = 1;
            pos = i;
            break;
        }
    }

    if(found) {
        printf("Gia tri %d xuat hien o vi tri %d trong mang.\n", x, pos);
    } else {
        printf("Gia tri %d khong xuat hien trong mang.\n", x);
    }

    return 0;
}

