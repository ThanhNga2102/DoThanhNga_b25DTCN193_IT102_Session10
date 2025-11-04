#include <stdio.h>
int main(){
	int i,j;
	int size;
	int searchValue, temp;
	int left, right, mid;
	printf("Nhap vao so phan tu cua mang:");
	scanf("%d",&size);
	int numbers[size];
	for(i=0; i< size; i++){
		printf("numbers[%d]=",i);
		scanf("%d",&numbers[i]);
	}
	printf("Nhap gia tri can tim:");
	scanf("%d",&searchValue);
	for(i=0; i<size-1; i++){
		for(j=i+1; j<size; j++){
			if(numbers[i]>numbers[j]){
				temp = numbers[i];
				numbers[i] = numbers[j];
				numbers[j] = temp;
			}
		}
	}
	left = 0; right = size-1;
	do{
		mid = left + (right-left)/2;
		if(numbers[mid]>searchValue){
			right = mid -1;
		}
		if(numbers[mid]<searchValue){
			left = mid + 1;
		}
	}while(numbers[mid]!=searchValue && left != right);
	if(numbers[mid] == searchValue){
		printf("Phan tu co chi so %d co gia tri bang %d\n",mid,searchValue);
	}else{
		printf("Khong tim thay phan tu nao co gia tri bang %d\n",searchValue);
	}
	return 0;
}