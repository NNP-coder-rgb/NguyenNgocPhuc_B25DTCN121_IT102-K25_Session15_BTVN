#include <stdio.h>

int hieu(int a, int b){
	int hieu = a - b;
	return hieu;
}

int tich(int a, int b){
	int tich = a * b;
	return tich;
}

int main(){
	int a,b;
	printf("Nhap vao hai so a,b: ");
	scanf("%d%d",&a,&b);
	printf("Hieu cua hai so la: %d\n",hieu(a,b));
	printf("Tich cua hai so la: %d",tich(a,b));
	return 0;
}