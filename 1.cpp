#include <stdio.h>
int tich(int a,int b){
	return a*b;
}
int chenhLech(int a,int b){
	int gap;
	if(a<b){
		gap=b-a;
	}else{
		gap=a-b;
	}
	return gap;
}
int main(){
	int a,b;
	printf("Nhap so nguyen a:");
	scanf("%d",&a);
	printf("Nhap so nguyen b:");
	scanf("%d",&b);
	int Tich=tich(a,b);
	printf("Tich cua hai so la:%d\n",Tich);
	int hieu=chenhLech(a,b);
	printf("Su chenh lech giua %d va %d la:%d",a,b,hieu);
}

