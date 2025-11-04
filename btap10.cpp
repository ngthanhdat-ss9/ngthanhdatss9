#include <stdio.h>

int main() {
    int n;
    int arr[100];
    int maxCount = 0;

    
    do {
        printf("Nhap so phan tu n (1-100): ");
        scanf("%d", &n);
        if (n <= 0 || n > 100) {
            printf("Gia tri n khong hop le. Nhap lai!\n");
        }
    } while (n <= 0 || n > 100);

    
    for (int i = 0; i < n; i++) {
        printf("Nhap arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }
    printf("mang vua nhap la :\n");
	for(int i= 0 ;i<n;i++){
		printf("%5d",arr[i]);
	}

    
    int count[100] = {0};
    for (int i = 0; i < n; i++) {
        int dem = 0;
        for (int j = 0; j < n; j++) {
            if (arr[i] == arr[j]) {
                dem++;
            }
        }
        count[i] = dem;
        if (dem > maxCount) {
            maxCount = dem;
        }
    }

    
    printf("\nCac phan tu xuat hien nhieu nhat (%d lan): ", maxCount);
    for (int i = 0; i < n; i++) {
        int daIn = 0;
        
        for (int k = 0; k < i; k++) {
            if (arr[i] == arr[k]) {
                daIn = 1;
                break;
            }
        }
        if (!daIn && count[i] == maxCount) {
            printf("%d ", arr[i]);
        }
    }
    printf("\n");

    return 0;
}

