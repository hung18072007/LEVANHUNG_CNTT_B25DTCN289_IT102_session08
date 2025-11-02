#include<stdio.h>

int main(){
	int n;
	int array[100];
	int i;
	printf("Moi ban nhap so phan ti cua mang:");
	scanf("%d",&n);
	for(i=0;i<n;i++){
		while(1){
			printf("Moi ban nhap phan tu thu %d:",i+1);
			scanf("%d",&array[i]);
			if(array[i]%2!=0){
				break;
			} else{
				printf("So cua mang phai la so le!\n");
			}
		}
	}
	printf("Mang so le ban vua moi nhap la ");
	for(i=0;i<n;i++){
		printf(" %d ",array[i]);
	}

}

