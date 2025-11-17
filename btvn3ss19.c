#include <stdio.h>
double trungBinh(int *arr,int n){
	int sum = 0;
	for(int i=0;i<n;i++){
		sum += *(arr+i);
		
	}
	return(double)sum/n;
}
int main(){
	int n;
	printf("Nhap so phan tu n: ");
	scanf("%d",&n);
	
	int arr[100];
	printf("Nhap phan tu: \n");
	for(int i=0;i<n;i++){
		printf("arr[%d]= ",i);
		scanf("%d",&arr[i]);
	}
	double avg = trungBinh(arr,n);
	printf("Gia tri trung binh cua mang la: %.2f\n",avg);
	
	return 0;
}
