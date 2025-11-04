#include <stdio.h>

int linearSearch(int arr[],int n ,int  x){
	for(int i = 0; i < n ;i++){
		if(x == arr[i]){
			return i; // tìm thấy
		}
	}
	return -1; // ko thấy
}
int main (){
	int n;
	int arr[10];
	int x;
	int tmp;
	
	printf("Nhap n:");
	scanf("%d",&n);
	
	for(int i = 0; i < n ;i++){
		printf("Nhap arr[%d]: ",i);
		scanf("%d", &arr[i]);
}
    printf("Nhap gia tri x can tim:");
    scanf("%d", &x);
	
	tmp = linearSearch (arr , n , x);
	if(linearSearch(arr , n , x ) != -1){
	printf("So %d duoc tim thay o phan tu thu %d cua mang",x,tmp);
}   else {
	printf("Khong tim thay");
}
}