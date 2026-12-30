#include <stdio.h>
int tongduong(int a[], int n){
	int i=0,tong=0;
	while(i<n){
		if(a[i]>0){
			tong=tong+a[i];
		}
		i++;
	}
	return tong;
}
int main()
{
	int a[10];
	for(int i=0;i<10;i++){
		printf("a[%d]=",i);
		scanf("%d",&a[i]);
	}
	printf("Tong cac so duong = %d",tongduong(a,10));
	return 0;
}
