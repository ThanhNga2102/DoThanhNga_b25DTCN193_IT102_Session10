#include <stdio.h>
int main(){
    int i;
    int numbers[7]={5,2,4,6,8,10,3};
    int size = sizeof(numbers)/sizeof(int);
    int searchValue;
    int isExist = 0;//Khong tim thay
    printf("Nhap vao gia tri can tim:");
    scanf("%d",&searchValue);
    for(i=0;i<size;i++){
        if(numbers[i] == searchValue){
            isExist = 1;
            printf("Phan tu co chi so %d co gia tri bang %d\n",i,searchValue);
            break;
        }
    }
    if(!isExist){
        printf("Khong tim thay phan tu nao co gia tri la %d\n",searchValue);
    }
    return 0;
}