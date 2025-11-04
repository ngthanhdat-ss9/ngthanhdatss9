#include <stdio.h>
#include<math.h>
int main (){
	int arr[100];
	int a;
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
	int demchan=0 ,demle=0;
	for (int i =0;i<a;i++){
		if(arr[i]%2==0){
			demchan++;
		}else{
			demle++;
		}
	}
	printf("\n\ncac so chan la :");
	for(int i = 0;i<a;i++){
		if(arr[i]%2==0){
			printf("%5d",arr[i]);
		}
	}
	printf("\n\n cac so le la:");
	for(int i =0;i<a;i++){
		if(arr[i]%2!=0){
			printf("%5d",arr[i]);
		}
	}
	printf("\n tong so chan =%d",demchan);
	printf("\n tong so le =%d",demle);

}

