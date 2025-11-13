#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main(){
	char str[100];
	char kt;
	printf("Nhap chuoi: ");
	fgets(str,100,stdin);
	int length=strlen(str);
	printf("Nhap vao mot ki tu bat ky: ");
	scanf(" %c",&kt);
	int count=0;
	for(int i=0;i<=strlen(str);i++){
		if(str[i]==kt){
			count++;
		}
	}
	if(count){
		printf("ky tu %c xuat hien %d lan trong chuoi",kt,count);
	}
}


