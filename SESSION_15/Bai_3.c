#include <stdio.h>

int reversed(int n){
	int reversed = 0;
	while(n > 0){
		reversed = reversed * 10 +n%10;
		n/=10;
	}
	return reversed;
}

int main(){
	int n;
	printf("Nhap n: ");
	scanf("%d",&n);
	printf("So dao nguoc cua %d la: %d",n,reversed(n));
	return 0;
}