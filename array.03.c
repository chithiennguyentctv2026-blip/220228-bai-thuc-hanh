#include <stdio.h>
void nhap(int a[], int n);
void xuat(int a[], int n);
int tongmang(int a[],int n);
int main(){
	int a[10];
	nhap(a,10);
	xuar(a,10);
	printf("\ntong mang = %d",tongmang(a,10));
	return 0;
}
void nhap(int a[],int n){
	int i;
	for(i = 0;i<n;i++){
		printf("a[%d]=",i);
		scanf("%d",&a[i]);
	}
}
void xuat(int a[],int n){
	int i;
	for(i=0;i<n;i++){
	printf("%d",a[i]);
	}
}
int tongmang(int a[],int n){
	int tong = 0,i=0;
	while(i<n){
		tong = tong +a[i];
		i++;
	}
	return tong;
}
