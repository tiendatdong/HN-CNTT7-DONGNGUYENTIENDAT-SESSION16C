#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>
int main(){
	char str[200];
	int count=0;
	printf("Nhap chuoi: ");
	fgets(str,sizeof(str),stdin);
	for(int i=0;i<strlen(str);i++){
		if(i == 0|| (str[i-1]==' '&& str[i] !=' ')){
			count++;
		}
	}
	printf("Co %d chu xuat hien trong mang\n",count);
}


