#include <stdio.h>
int daoNguoc(int n){
	int soDao=0;
	while(n>0){
		int digit=n%10;
		soDao=soDao*10+digit;
		n=n/10;
	}
	return soDao;
}
int main(){
	int n;
	printf("Nhap mot so nguyen:");
	scanf("%d",&n);
	
	printf("So dao nguoc cua so vua nhap la:%d",daoNguoc(n));
	return 0;
	
}

