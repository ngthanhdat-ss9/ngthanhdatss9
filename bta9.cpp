#include <stdio.h>

int main() {
    int n;
    int arr[100];
    int maxCount = 0, phanTuNhieuNhat;

    
    do {
        printf("Nhap so phan tu n (1-100): ");
        scanf("%d", &n);
        if (n <= 0 || n > 100) {
            printf("Gia tri n khong hop le. Vui long nhap lai!\n");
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

    
    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }

        if (count > maxCount) {
            maxCount = count;
            phanTuNhieuNhat = arr[i];
        }
    }

    
    printf("\nPhan tu xuat hien nhieu nhat la: %d\n", phanTuNhieuNhat);
    printf("So lan xuat hien: %d\n", maxCount);

    return 0;
}

