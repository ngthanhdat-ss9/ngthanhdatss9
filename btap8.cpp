#include <stdio.h>
#include <math.h>

int laSoNguyenTo(int n) {
    if (n < 2) return 0;
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}
int main() {
    int n, arr[100];
    int tong = 0;

    
    do {
        printf("Nhap so phan tu n (1-100): ");
        scanf("%d", &n);
    } while (n <= 0 || n > 100);


    for (int i = 0; i < n; i++) {
        printf("Nhap arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }
    printf("mang vua nhap la :\n");
	for(int i= 0 ;i<n;i++){
		printf("%5d",arr[i]);
	}
	 printf("\nCac so nguyen to trong mang la: ");
    int dem = 0;

    // Tính t?ng và in các s? nguyên t?
    for (int i = 0; i < n; i++) {
        if (laSoNguyenTo(arr[i])) {
            printf("%d ", arr[i]);
            tong += arr[i];
            dem++;
        }
    }

    if (dem == 0)
        printf("Khong co so nguyen to nao trong mang.\n");
    else
        printf("\nTong cac so nguyen to trong mang la: %d\n", tong);

    return 0;
}
