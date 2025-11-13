#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main(){
	char str[100];
	printf("Nhap chuoi: ");
	fgets(str,sizeof(str),stdin);
	int length=strlen(str);
	for(int i=0;i<strlen(str);i++){
		printf(" %c",str[i]);
	}
	printf("\n");
}



