#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main(){
	char str[100];
	printf("Nhap chuoi: ");
	fgets(str,100,stdin);
	int length=strlen(str);
	for(int i=0;i<length/2;i++){
			int temp=str[i];
			str[i]=str[length-i-1];
			str[length-i-1]=temp;
		}
	printf("%s",str);
}


