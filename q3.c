#include <stdio.h>
#include <string.h>
#define MAX 100

int InsertionSort(char* arr[], int n){
	int i,j;
	char* key;
	for (i=1;i<n;i++){
		key  = arr[i];
		for (j=i-1;j>=0;j--){
			if (strcmp(arr[j],key) >0)
				arr[j+1] = arr[j];
			else break;
		}
		arr[j+1] = key;
	}

	for (i=0;i<n;i++)
		printf("%s\n", arr[i]);

}

void main(){

	char * arr[5] = {"Sankara", "Narayana", "Murthy" ,"Araknas" ,"Anarayan"};
	InsertionSort(arr, 5);


}
