#include <stdio.h>

int main( ){
	int n;
	int x;
	int tmp;
	printf("Nhap n:");
	scanf("%d", &n);
	int arr[n];
	
	for ( int i = 0; i < n ; i++){
		printf("Nhap arr[%d] = ",i);
		scanf("%d", &arr[i]);
	}
	printf("Mang sau khi nhap la:\n");
	for(int i = 0 ; i < n ; i++){
		printf("%5d",arr[i]);
	}
	
	for(int i = 0 ; i < n-1 ; i++){
		for(int j = 0; j < n -1 -i ;j++){
			if(arr[j]>arr[j+1]){
				tmp = arr[j];
				arr[j] = arr[j+1];
				arr[j+1] = tmp;
			}
		}
	}
	printf("\nMang sau khi sap xep tang dan la:\n");
	for(int i = 0 ; i < n; i++){
		printf("%5d" , arr[i]);	
	}
}