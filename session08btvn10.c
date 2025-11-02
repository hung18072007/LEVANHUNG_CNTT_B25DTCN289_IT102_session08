#include <stdio.h>
#include <math.h>

int main() {
    int n, i, j;
    int arr[100];
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }
    printf("\nCac so nguyen to trong mang la:\n");
    int found = 0;
    for (i = 0; i < n; i++) {
        int so = arr[i];
        if (so < 2)
            continue;
        int laNguyenTo = 1;
        for (j = 2; j <= sqrt(so); j++) {
            if (so % j == 0) {
                laNguyenTo = 0;
                break;
            }
        }
        if (laNguyenTo) {
            printf("%d ", so);
            found = 1;
        }
    }
    if (!found)
        printf("Khong co so nguyen to nao trong mang.\n");
    return 0;
}

