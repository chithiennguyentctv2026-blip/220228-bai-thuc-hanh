#include <stdio.h>
int main(){
	int a[10];
	int i=0;
	while(i<=9){
		printf("\nNhap gia tri tai vi tri %d:",i);
		scanf("%d",&a[i]);
		i=i++;
	}
	i=0;
	while(i<9){
		printf("%d",a[i]);
		i=i++;
	}
	return 0;
}
