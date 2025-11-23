#include<stdio.h>
void swap(int *a, int *b){
	int temp =*a;
	*a=*b;
	*b=temp;
}

void pass(int a[],int low, int high){
	for(int i=low;i<=high;i++){
		printf("%d ",a[i]);
	}
	printf("\n");
}

int partition(int a[],int low, int high){
	int pivot=a[high];
	int i=low-1;
	for(int j=low; j<high; j++){
		if(a[j]<pivot){
			i++;
			swap(&a[i],&a[j]);
		}
	}
	swap(&a[i+1],&a[high]);
	return i+1;
}

void quickSort(int a[], int low, int high, int n){
if(low<high){
	int pivot=partition(a,low,high);
	printf("Pass: ");
	pass(a,low,high);
	quickSort(a,low,pivot-1,n);
	quickSort(a,pivot+1,high,n);
}
}

int main(){
	int n, a[10];
	printf("number of elements: ");
	scanf("%d",&n);

	printf("elements: ");
	for(int i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	
	printf("Original array: ");
	for(int i=0;i<n;i++){
		printf("%d ",a[i]);
	}
	printf("\n");
	quickSort(a,0,n-1,n);
	printf("Sorted array: ");
	for(int i=0; i<n; i++){
		printf("%d ",a[i]);
	}
	printf("\n");
}
