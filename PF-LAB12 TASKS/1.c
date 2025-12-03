#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int main(){
	int x;
	int *arr;
	printf("Enter the size of an integer array ? ");
	scanf("%d",&x);
	arr=(int*)malloc(x*sizeof(int));
	if(arr==NULL){
		printf("memory allocation failed");
		return 1;
	}
	for(int i=0;i<x;i++){
		printf("Enter the value %d : ",i+1);
		scanf("%d",&arr[i]);
	}
	printf("\n====BELOW ARE THE ELEMENTS THAT YOU ENTERED====\n");
	for(int j=0;j<x;j++){
		printf("%d\n",arr[j]);
	}
	free(arr);
	return 0;
}