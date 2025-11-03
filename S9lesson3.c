#include <stdio.h>
#include <math.h>

int main(){
	int n;
	printf("Nhap so phan tu cua mang: ");
	scanf("%d", &n);
	
	int arr[n];
	
	for ( int i= 0; i < n; i++){
		printf("Nhap phan tu thu %d", i + 1);
		scanf("%d", &arr[i]);
	}
	for ( int i = 0; i < n; i++){
		printf("Cac phan tu trong mang la: ");
		scanf("%d", &arr[i]);
	}
	printf("\n");
	return 0;
}
