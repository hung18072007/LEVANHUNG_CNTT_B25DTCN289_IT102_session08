#include<stdio.h>

int main(){
	int arrayInt[5];
	int i;
	int max;
	int min;
	for(i=1;i<sizeof(arrayInt)/sizeof(int);i++){
		printf("arrayInt[%d] =\n",i);
		scanf("%d",&arrayInt[i]);
    }
    max=arrayInt[0];
    min=arrayInt[0];
    for(i=1;i<sizeof(arrayInt)/sizeof(int);i++){
    	if(arrayInt[i]>max){
			arrayInt[i]=max;
		}
		if(arrayInt[i]<min){
			arrayInt[i]=min;
		}
	}
	printf("Mang da khai bao la\n :");
	for(i=0;i<sizeof(arrayInt)/sizeof(int);i++){
		printf("%d",arrayInt[i]);
	}
	printf("Phan tu lon nhat o trong arrayInt la %d",max);
	printf("Phan tu nho nhat o trong arrayInt la %d",min);

}

