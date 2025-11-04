#include <stdio.h>
void linearSearch(int arr[10],int n ,int  x,int count ){
	for(int i = 0; i < n ;i++){
		if(x == arr[i]){
			return i; // tìm thấy
		}
	}
	for(int i = 0 ; i < n ; i++){
	 if(arr[i] == x){
	 	count++;
	 }
	return -1; // ko thấy
}
}
int main (){
	int n;
	int arr[10];
	int x;
	int tmp;
	int count = 0;
	printf("Nhap n:");
	scanf("%d",&n);
	
	for(int i = 0; i < n ;i++){
		printf("Nhap arr[%d]: ",i);
		scanf("%d", &arr[i]);
}
    printf("Nhap gia tri x can tim:");
    scanf("%d", &x);
	
	linearSearch (arr , n , x);
	if(linearSearch(arr , n , x ) != -1){
	printf("So %d duoc tim thay o phan tu thu %d cua mang",x,tmp);
}   else {
	printf("Khong tim thay");
	
	for(int i = 0 ; i< n ; i++){
		if(arr[i] == x){
			printf("Chu so %d xuat hien % lan trong mang", x , count);
		}
	}
}
}