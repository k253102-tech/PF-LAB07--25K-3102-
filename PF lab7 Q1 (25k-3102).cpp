#include<stdio.h>
int main(){
	int i,arr[5],last;
	
	printf("Enter elements of array:\n");
	for(i=0;i<5;i++){
		scanf("%d",&arr[i]);
	}
	
	last =arr[4];
	for(i=3;i>=0;i--){
		arr[i+1]=arr[i];
	}
	arr[0]=last;
	
	printf("array\n");
	for(i=0;i<5;i++){
		printf("%d\n",arr[i]);
	}
	printf("\n");
	
	return 0;
}