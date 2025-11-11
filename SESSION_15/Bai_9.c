#include <stdio.h>

void maxCount(int a[], int n){
	int minCount  = n+1 ;
	int soItNhat = a[0];
	
	for(int i = 0; i < n; i++){
		int count = 0;
		for(int j = 0; j < n; j++){
			if(a[i] == a[j]){
				count++;
			}
		}
		if(count < minCount){
			minCount = count;
			soItNhat = a[i];
	}
}
printf("Phan tu %d xuat hien it nhat la %d lan",soItNhat,minCount);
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
	printf("\n");
	maxCount(a,n);
	return 0;	
}