#include <stdio.h>

// ham nhap va in mang
int nhapVaInMang(int a[]){
	int n;
	do{
		printf("Nhap so phan tu ban muon nhap la: ");
		scanf("%d",&n);
		if(n < 1 || n > 100){
			printf("Loi: hay nhap lai!");
		}
	}while(n < 1 || n > 100);
	for(int i = 0; i < n ;i ++){
		printf("arr[%d] = ",i);
		scanf("%d",&a[i]);
	}
	printf("Mang sau khi nhap la: \n");
	for(int  i = 0; i < n; i++){
		printf("arr[%d] = %d    ",i,a[i]);
	}
	for(int i = 0; i < n; i++){
		
	}
	return n;
	printf("\n");
}


// ham sap xep
void bubbleSort(int a[],int n){
	for(int i = 0; i < n; i++){
		
		for(int j = 0; j < n - i -1; j++){
			if(a[j] > a[j+1]){
				int temp = a[j];
				a[j] = a[j+1];
				a[j+1] = temp;
			}
		}
	}
	printf("Mang sau khi sap xep la: \n");
	for(int i = 0; i < n; i++){
		printf("%d   ",a[i]);
	}
}

int main (){
	int a[100];
	int n;
	n = nhapVaInMang(a);
	printf("\n");
	bubbleSort(a,n);
	return 0;
}