void read1(int a[], int n){
	printf("Enter %d elements : ",n);
	for(int i=0; i<n; i++){
		scanf("%d",&a[i]);
	}
}

int linearSearch(int a[], int i, int n,int key){
	if(i>n){
		return -1;
	}
if(a[i]==key){
	return i;
}
	return linearSearch(a,i+1,n,key);
}
