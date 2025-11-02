#include<stdio.h>

int main(){
	int row,col;
	int i,j;
	printf("Moi ban nhap so hang:");
	scanf("%d",&row);
	printf("Moi ban nhap so cot:");
	scanf("%d",&col);
	int array[200][200];
	for(i=0;i<row;i++){
		for(j=0;j<col;j++){
			printf("array[%d][%d]=",i,j);
			scanf("%d", &array[i][j]);
		}
    }
	printf("Mang vua nhap la:\n");
	for(i=0;i<row;i++){
		for(j=0;j<col;j++){
			printf("%5d",array[i][j]);
		}
		printf("\n");
	}

}


