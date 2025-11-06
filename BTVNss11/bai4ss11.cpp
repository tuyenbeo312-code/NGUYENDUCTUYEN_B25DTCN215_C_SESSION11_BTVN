#include<stdio.h>
int main(){
	int arr[]={12,23,4,73,57,89,56,8,54};
	int size = sizeof(arr)/sizeof(int) ;
	
	for(int i=0; i<size-1;i++){
		for(int j = 0 ;j<size-1-i;j++){
			if(arr[j] > arr[j+1]){
				int temp = arr[j];
				arr[j] = arr[j+1];
				arr[j+1] = temp;
			}
		}
	}
	printf("Mang da duoc sap xep theo thu tu tang dan \n");
	for(int i=0;i<size;i++){
		printf("%d ",arr[i]);
	}
	printf("\n");
	return 0;
	
}