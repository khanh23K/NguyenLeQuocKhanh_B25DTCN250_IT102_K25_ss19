#include <stdio.h>
int countValue(int *arr,int n,int x){
	int count = 0;
	for(int i=0;i<n;i++){
		if(*(arr + i) == x){
			count ++;
		}
	}
	return count;
}

int main(){
	int n,x;
	int arr[100];
	printf("Nhap so phan tu n: ");
	scanf("%d",&n);

	printf("Nhap phan tu: \n");
	for(int i=0;i<n;i++){
		printf("arr[%d]= ",i);
		scanf("%d",&arr[i]);
	}
	printf("Nhap vao gi tri can tim: ");
	scanf("%d",&x);
	
	int result = countValue(arr, n, x);
	printf("Gia tri %d xuat hien trong %d lan trong mang.\n",x,result);
	
	return 0;
}

