#include <stdio.h>
#include<math.h>
int main (){
	int arr[100];
	int a;
	int x;
	
	do{
		printf("nhap so phan tu :");
		scanf("%d",&a);
		if(a<0||a>100){
			printf("nhap lai !");
		}
	}while(a<0||a>100);
	for (int i =0 ;i<a;i++){
		printf("nhap mang arr[%d]=",i);
		scanf("%d",&arr[i]);
		
	}
	printf("mang vua nhap la :\n");
	for (int i =0;i<a;i++){
		printf("%5d",arr[i]);
	}
	printf("\n nhap gia tri cua x:");
	scanf("%d",&x);
	
	int found=0;
	printf("\nvi tri cua %d trong mang la :",x);
	for (int i =0 ;i<a;i++){
		if(arr[i]==x){
			printf("%d ",i);
			found=1;
		}
	}
	if(!found){
		printf("\n gia tri %d khong xuat hien\n",x);
		
	}else{
		printf("\n");
	}

}

