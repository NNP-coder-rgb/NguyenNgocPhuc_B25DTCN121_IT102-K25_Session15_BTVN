#include <stdio.h>

int sumArray(int a[], int n){
	int sum = 0;
	for(int i = 0; i < n; i++){
		sum += a[i];
	}
	return sum;
}

int main (){
	int a[100];
	int n;
	do{
		printf("Nhap vao so phan tu ban muon nhap: ");
		scanf("%d",&n);
		if(n < 1 || n > 100){
			printf("Loi! Hay nhap lai!");
		}
	}while(n < 1 || n > 100);
	for(int i = 0; i < n; i++){
		printf("arr[%d] = ",i);
		scanf("%d",&a[i]);
	}
	printf("Tong cac phan tu trong mang la: %d",sumArray(a,n));
	return 0;
}