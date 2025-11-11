#include <stdio.h>
int sum(int arr[],int n){
	int tong=0;
	for(int i=0;i<n;i++){
		tong+=arr[i];
	}
	return tong;
}

int main(){
	int a[100],n;
	printf("Nhap so phan tu cau mang:");
	scanf("%d",&n);
	printf("Nhap cac phan tu cua mang:");
	for(int i=0;i<n;i++){
		printf("a[%d]=",i);
		scanf("%d",&a[i]);
	}
	printf("Tong cac phan tu trong mang la:%d",sum(a,n));
	return 0;
}

