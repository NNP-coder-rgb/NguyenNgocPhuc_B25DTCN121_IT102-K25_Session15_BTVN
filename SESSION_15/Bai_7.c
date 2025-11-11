#include <stdio.h>

// Ham tim kiem nhi phan
void timKiemNhiPhan(int a[],int n){
	int left = 0;
	int right = n-1;
	int mid;
	int found;
	int key;
	printf("Nhap vao phan tu ban muon tim kiem: ");
	scanf("%d",&key);
	while(left <= right){
		mid = left +(right - left)/2;
		if(a[mid] == key){
			found++;
			break;
		}else if(a[mid] < key){
			left = mid + 1;
		}else{
			right = mid - 1;
		}
	}
	if(found == 0){
		printf(" -1 ");
	}else{
		printf("Phan tu %d tim thay o vi tri a[%d] ",key,mid);
	}
}



int main (){
	int n;
	int a[] = {1,2,3,4,5,6,7,8,23,56,79,100};
	timKiemNhiPhan(a,n);
	return 0;
}