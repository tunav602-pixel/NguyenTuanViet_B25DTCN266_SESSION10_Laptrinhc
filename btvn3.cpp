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
	printf("\n");
	
	int left = 0;
    int right = n -1;
    int mid;
    int found = 0;
    printf("Nhap chu so can tim:");
    scanf("%d", &x);
    
    
        while( left <= right ){
        	mid = (left + right)/2;
        	if(arr[mid] == x){
        		found = 1;
        		break;
			}else if(arr[mid] < x){
				// tìm bên phải
				left = mid + 1;
		   	}else{
		   	 // tìm bên trái
			   	right = mid - 1;
			   } 
		}
		if(found){
			printf("arr[%d] = %d",mid , x);
		} else {
			printf("Khong tim thay ");
		}
}
 