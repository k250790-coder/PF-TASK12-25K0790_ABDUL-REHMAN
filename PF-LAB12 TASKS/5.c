#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int main(){
	char s1[100];
	char s2[100];
	char*s3;
	printf("Enter the first line of text = ");
	scanf("%s",s1);
	printf("Enter the second line of text = ");
	scanf("%s",s2);
	int length=strlen(s1)+strlen(s2)+1;
	s3=(char*)malloc(length*sizeof(char));
	if(s3==NULL){
		printf("memory allocation failed");
	}
	strcpy(s3,s1);
	strcat(s3,s2);
	printf("\n appended string is = %s",s3);
	free(s3);
	return 0;
}