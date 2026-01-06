#include<stdio.h>
#include<stdlib.h>
int main(){
	FILE *fptr1,*fptr2,*fptr3;
	char filename[100],c1,c2;
	printf("Enter first filename\n");
	scanf("%s",filename);
	fptr1=fopen(filename,"r");
	if(fptr1==NULL){
		printf("Cannot open file %s\n",filename);
		exit(0);
	}
	printf("Enter second filename\n");
	scanf("%s",filename);
	fptr2=fopen(filename,"r");
	if(fptr2==NULL){
		printf("Cannot open file %s\n",filename);
		exit(0);
	}
	printf("Enter filename to open for writing:\n");
	scanf("%s",filename);
	fptr3=fopen(filename,"w+");
	c1=fgetc(fptr1);
	c2=fgetc(fptr2);
	while(c1!=EOF && c2!=EOF){
		while(c1!='\n' && c1!=EOF){
			fputc(c1,fptr3);
			c1=fgetc(fptr1);
		}
		if(c1=='\n'){
			c1=fgetc(fptr1);
			fputc('\n',fptr3);
		}
		while(c2!='\n' && c2!=EOF){
			fputc(c2,fptr3);
			c2=fgetc(fptr2);
		}
		if(c2=='\n'){
			c2=fgetc(fptr2);
			fputc('\n',fptr3);
		}
	}
	while(c1!=EOF){
		fputc(c1,fptr3);
		c1=fgetc(fptr1);		
	}
	while(c2!=EOF){
		fputc(c2,fptr3);
		c2=fgetc(fptr2);		
	}
	printf("\nContent merged in alternating lines to %s\n",filename);
	fclose(fptr1);
	fclose(fptr2);
	fclose(fptr3);
	return 0;
}