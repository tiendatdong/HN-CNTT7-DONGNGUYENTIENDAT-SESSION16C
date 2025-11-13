#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>
int main(){
	char kitu;
	char str[100];
	int i,j;
	printf("Nhap chuoi: ");
	fgets(str,sizeof(str),stdin);
	str[strcspn(str, "\n")]=0;
	printf("Nhap ki tu muon xoa: ");
	scanf("%c",&kitu);
	for(i=0,j=0;str[i]!='\0';i++){
		if(str[i] != kitu){
			str[j++]=str[i];
		}
	}
	str[j]='\0';
	printf("Chuoi sau khi xoa %c la: %s\n",kitu,str);
}


