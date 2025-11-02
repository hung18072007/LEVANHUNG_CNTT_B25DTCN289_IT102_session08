#include<stdio.h>

int main(){
	int arrayInt[5];
	int i;	
	printf("Moi ban nhap cac so nguyen:\n");
	for(i=1;i<=sizeof(arrayInt)/sizeof(int);i++){
		printf("arrayInt[%d]=",i);
		scanf("%d",&arrayInt[i]);
	}
		
	for(i=1;i<=sizeof(arrayInt)/sizeof(int);i++){
		if(arrayInt[i]%2==0){
			arrayInt[i]+=3;
		} else{
			arrayInt[i]+=2;
		}
	}
	printf("Mang moi sau khi thay doi la:\n");
	for(i=1;i<=sizeof(arrayInt)/sizeof(int);i++){
		printf(" %d ",arrayInt[i]);
	}

}

