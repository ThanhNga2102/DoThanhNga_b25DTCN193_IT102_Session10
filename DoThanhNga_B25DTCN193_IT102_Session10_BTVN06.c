#include <stdio.h>
int main(){
	int numbers[] = {5,1,4,2,8};
	int i,j;
	int size = sizeof(numbers)/sizeof(int);
	int temp;
	int isSwap = 0;
	for(i=0; i<size-1; i++){
		for(j=0; j<size-1-i; j++){
			if(numbers[j]>numbers[j+1]){
				temp = numbers[j];
				numbers[j] = numbers[j+1];
				numbers[j+1] = temp;
				isSwap = 1;//Co doi cho
			}
		}
		if(!isSwap){
			break;
		}
	}
	printf("Mang sau khi sap xep la:\n");
	for(i=0; i<size; i++){
		printf("%d\t",numbers[i]);
	}
}