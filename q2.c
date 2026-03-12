#include <stdio.h>

void display(int arr[], int n);

int SelectionSort(int arr[], int n){
	int min=0;
	int temp;
	for (int i=0;i<n;i++){
		min=i;
		for (int j=i+1;j<n;j++){
			if (arr[min]>arr[j])
				min=j;
		}
		temp = arr[i];
		arr[i] = arr[min];
		arr[min] = temp;
		//printf("intermediate : ");
		//display(arr, n);
	
	}

}

void display(int arr[], int n){
        for (int i=0;i<n;i++)
                printf("%d ", arr[i]);
        printf("\n");
}

void main(){
	int n=12;
        int arr[12] = {25, 10, 30, 5, 20, 79, 18, 99, 101, 88, 77, 22};
        printf("Initial array : ");
        display(arr, n);
        SelectionSort(arr, n);
        printf("Final array : ");
        display(arr, n);

}
