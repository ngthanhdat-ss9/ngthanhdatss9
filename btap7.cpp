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
	int i =0;
	int j=a-1;
	while (i<j){
		int temp=arr[i];
		arr[i]=arr[j];
		arr[j]=temp;
		i++;
		j--;
		
	}
	printf("\n\n mang sau khi dao nguoic la :\n");
	for(int i =0;i<a;i++){
		printf("%5d",arr[i]);
	}

}

