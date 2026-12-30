#include <stdio.h>
void nhap(int a[],int n){
	int i=0;
	while(i<=9){
		printf("\nNhap cac phan tu mang la:");
		scanf("%d",&a[i]);
		i++;
		
	}
}
void xuat(int a[],int n){
	int i=0;
	while(i<=9){
		printf("\nMang a[%d] la: %d",i ,a[i]);
		i++;
	}
}
int main()
{
	int a[10];
	nhap(a,10);
	xuat(a,10);
	return 0;
}
