#include<stdio.h>

int main(){
	int arrayInt[5];
	int i;	
	int flag=0;
	printf("Moi ban nhap cac so nguyen:\n");
	for(i=1;i<=sizeof(arrayInt)/sizeof(int);i++){
		printf("arrayInt[%d]=",i);
		scanf("%d",&arrayInt[i]);
	}
		
	for(i=1;i<=sizeof(arrayInt)/sizeof(int);i++){
		if(arrayInt[i]%2==0){
			printf("so chan co trong ham arrayInt[%d] la:%d \n",i,arrayInt[i]);
			flag=1;
		}
	}
	if(flag==0){
		printf("Mang khong chua so chan");
	}
}
