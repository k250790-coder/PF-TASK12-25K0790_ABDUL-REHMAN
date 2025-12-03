#include<stdio.h>
#include<string.h>
#include<stdlib.h>
struct Student{
	char name[50];
	int marks;
};
int main(){
	int x;
	int i,j;
	char toppers[50];
	printf("How many students are there ? ");
	scanf("%d",&x);
    struct Student *s = (struct Student*)malloc(x * sizeof(struct Student));
    if(s==NULL){
    	printf("memory allocation failed");
    	return 1;
	}
    for(i=0;i<x; i++){
    	printf("What is the name of the student %d? ",i+1);
    	scanf("%s",s[i].name);
    	printf("What are the marks of student %d? ",i+1);
    	scanf("%d",&s[i].marks);
    	if(s[i].marks>75){
    		strcpy(toppers,s[i].name);
		}
	}
    printf("\n=== TOPPER DETAILS ===\n");
    printf("Name : %s\n", toppers);
	free(s);
	return 0;
}