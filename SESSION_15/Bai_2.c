#include <stdio.h>

int sum(int n){
	int reversed = 0;
	int sum = 0;
	while(n > 0){
		int digit = n % 10;
		reversed = reversed*10 + digit;
		n/=10;
		sum+=digit;
	}
	return sum;
}

int main (){
	int n;
	printf("Nhap vao n: ");
	scanf("%d",&n);
	printf("%d",sum(n));
	return 0;
}