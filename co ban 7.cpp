#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>
int main(){
	  int count=0;
	  int dem=0;
	  int find=1;
	  char str[200];
	  printf("Nhap chuoi: ");
	  fgets(str,sizeof(str),stdin);
	  printf("So chu so trong chuoi la: ");
	  for(int i=0;i<strlen(str);i++){
	  	if(isdigit(str[i])){
	  		count++;
		  } 
	  }
	  printf("%d",count);
	  printf("\n");
	  printf("Cac chu trong chuoi la: ");
	  for(int i=0;i<strlen(str);i++){
	  	if(isalpha(str[i])){
	  		dem++;
		  }
	  }
	  printf("%d",dem);
	  printf("\n");
	  printf("Cac ki tu dac biet trong chuoi la: ");
	  for(int i=0;i<strlen(str);i++){
	  	if(isalnum(str[i])){
	  		find=0;
	  		find++;
		  }
	  }
	  if(find==1){
	  	printf("%d",find);
	  }
}


