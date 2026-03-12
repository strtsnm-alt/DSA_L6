#include <stdio.h>


void display(int arr[], int n){
	for (int i=0;i<n;i++)
		printf("%d ", arr[i]);
	printf("\n");
}


int BubbleSort(int arr[], int n){
	int temp;
	int count=0;
	for (int i=0;i<n;i++){
		for (int j=i;j<n-1;j++){
			if (arr[j]>arr[j+1]){
				temp = arr[j+1];
				arr[j+1] = arr[j];
				arr[j] = temp;
				count++;
			}
			
		}
	}

	return count;
			

}

void main(){

	int arr[10] = {1, 23, 4, 2, 6, 58, 3, 5, 10, 29};
	printf("Initial array : ");
	display(arr, 10);
	printf("Number of swaps required : %d\n", BubbleSort(arr, 10));
	printf("Final array : ");
	display(arr, 10);

}
