#include <stdio.h>

int main() {
    int hang, cot;
    
    // Nhap so hang va cot
    
    printf("Nhap so hang: ");
    scanf("%d", &hang);
    printf("Nhap so cot: ");
    scanf("%d", &cot);

    // Kiem tra hop le
    if (hang <= 0 || cot <= 0) {
        printf("So hang va cot phai lon hon 0.\n");
        return 1;
    }

    int arr[hang][cot];

    // Nhap tung phan tu
    for (int i = 0; i < hang; i++) {
        for (int j = 0; j < cot; j++) {
            printf("Nhap phan tu tai [%d][%d]: ", i, j);
            scanf("%d", &arr[i][j]);
        }
    }

    // In mang theo dang ma tran
    printf("Ma tran vua nhap la:\n");
    for (int i = 0; i < hang; i++) {
        for (int j = 0; j < cot; j++) {
            printf("%d\t", arr[i][j]);
        }
        printf("\n");
    }

    return 0;
}