#include <stdio.h>
#include <math.h>

int main () {
	int n;
	printf("Nhap so phan tu cua tung mang :" );
	scanf ("%d", &n);
	int arr[n];
	int sum = 0;	
	
	for ( int i = 0 ; i < n ; i++ ) {
		printf("Nhap phan tu thu %d", i +  1);
		scanf("%d", &arr[i]);
		sum += arr[i];
	}
	double average = (double) sum / n;
	printf("Gia tri trung binh  cua cac phan tu la: ");
	return 0;
}
