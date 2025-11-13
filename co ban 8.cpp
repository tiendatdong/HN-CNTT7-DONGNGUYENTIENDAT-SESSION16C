#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>
//isalpha:kiem tra chu cai
//isdigit:kiem tra chu so
int main(){
	char str[100];
	printf("Nhap chuoi: ");
	fgets(str,sizeof(str),stdin);
	int i=0;
	while(str[i] != '\0'){
		if(i==0|| (str[i-1]==' ' &&str[i] != ' ')){
			str[i]=toupper(str[i]);
		}
		i++;
	}
	printf("chuoi khi format : %s",str);
}

