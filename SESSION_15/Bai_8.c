#include <stdio.h>

int removeArray(int a[], int n){
	for(int i = 0; i < n; i ++){
		
		for(int j = i+1; j < n;){
			if(a[i] == a[j]){
				for(int k = j; k < n - 1; k++){
					a[k] = a[k+1];
				}
				n--;
			}else{
				j++;
			}
		}
	}
	printf("Mang sau khi xoa cac phan tu trung lap la: \n");
	for(int i = 0; i < n; i++){
		printf("%d  ",a[i]);
	}
	return n;
}

int main(){
	int n;
	int a[100];
	do{
		printf("Nhap so phan tu ban muon nhap la: ");
		scanf("%d",&n);
		if(n < 1 || n > 100){
			printf("Loi: Nhap lai");
		}
	}while(n < 1 || n > 100);
	
	for(int i = 0; i < n; i++){
		printf("arr[%d] = ",i);
		scanf("%d",&a[i]);
	}
	printf("Mang sau khi nhap la: \n");
	for(int i = 0; i < n; i++){
		printf("%d  ",a[i]);
	}
	
	n = removeArray(a,n);
	return 0;
}