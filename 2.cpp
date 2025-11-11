#include <stdio.h>
int sum(int n){
	int sum=0;
	while(n>0){
		int digit=n%10;
		n=n/10;
		sum+=digit;
	}
	return sum;
}
int main(){
	int n;
	printf("Nhap mot so nguyen n:");
	scanf("%d",&n);
	int tong=sum(n);
	printf("Tong cac chu so cua %d la %d",n,tong);
	return 0;
}

