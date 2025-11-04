#include <stdio.h>
void bubbleSort(int arr[], int n, int tmp){
	for(int i = 0; i<n ; i++){
		for(int j = 0; j<n-1 ;j++){
			if(arr[j] > arr[j+1]){
				tmp = arr[j];
				arr[j] = arr[j+1];
				arr[j+1] = tmp;
			}
		}
	}
}

int main( ){
	int arr[10];
	int n;
	int tmp;
	
	printf("Nhap n:");
	scanf("%d", &n);
	
	for(int i = 0 ; i<n ; i++){
		printf("Nhap arr[%d] = " ,i);
		scanf("%d", &arr[i]);
		
	}
	bubbleSort(arr,n,tmp);
	printf("Mang sau khi sap xep tho thu tu tang dan:\n");
	for(int i = 0; i<n ; i++){
		printf("%8d", arr[i]);
			}
}