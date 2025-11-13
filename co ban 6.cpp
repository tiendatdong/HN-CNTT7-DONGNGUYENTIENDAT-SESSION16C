#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>
int main(){
	char str[100];
	printf("Nhap chuoi: ");
	fgets(str,sizeof(str),stdin);
	int count=0;
	printf("Cac ki tu trong chuoi la: ");
	for(int i=0;i<strlen(str);i++){
		if(isdigit(str[i])){
			count++;
		}
	}
	printf("%d",count);
}


