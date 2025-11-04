#include <stdio.h>
#include<math.h>
int main (){
	int arr[100];
	int a;
	do{
		printf("nhap so phan tu :");
		scanf("%d",&a);
		if(a<0||a>100){
			printf("nhap loi!");
		}
	}while(a<0||a>100);
	for (int i =0;i<a;i++){
		printf("nhap mang arr[%d]=",i);
		scanf("%d",&arr[i]);
	}
	printf("\n mang vua nhap la :\n");
	for (int i =0 ;i<a;i++){
		printf("%5d",arr[i]);
	}
	double sum=0;
	for(int i =0 ;i<a;i++){
		sum=sum+arr[i];
		
	}
	double avg=sum/a;
	printf("\ntrung binh cac phan tu la :%2.lf\n",avg);

}

