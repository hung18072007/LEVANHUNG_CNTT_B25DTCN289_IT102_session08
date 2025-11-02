#include<stdio.h>

int main(){
	
	int i,n;
	printf("Moi ban nhap so phan tu cua mang:");
	scanf("%d",&n);
	int arrayInt[n];
	for(i=0;i<n;i++){
		printf("arrayInt[%d] = \n",i);
		scanf("%d",&arrayInt[i]);
	}
	printf("\nMang vua nhap:\n");
	for(i=0;i<n;i++){
		printf("arrayInt[%d]= %d \n",i,arrayInt[i]);
	}

}

