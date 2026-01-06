#include<stdio.h>
#include<stdlib.h>
int main(){
	FILE *fptr1;
	char filename[100],c;
	printf("Enter filename to open for reading:\n");
	scanf("%s",filename);
	fptr1=fopen(filename,"r");
	if(fptr1==NULL){
		printf("Cannot open file %s\n",filename);
		exit(0);
	}
	int number_of_lines=0;
	int number_of_chars=0;
	c=fgetc(fptr1);
	while(c!=EOF){
		number_of_chars++;
		if(c=='\n')
			number_of_lines++;
		c=fgetc(fptr1);
	}
	printf("Number of lines is %d and number of characters is %d in file %s\n",number_of_lines,number_of_chars,filename);
	fclose(fptr1);
	return 0;
}