#include <stdio.h>

void main() {

	int size;

	printf("Enter size of Array1:");
	scanf("%d",&size);

	if(size>1){

		int arr1[size];

		printf("Enter elements For Array1:\n");

		for(int i=0;i<size;i++){

			scanf("%d",&arr1[i]);

		}
		
		int arr2[size];
		
		for(int i=0;i<size;i++){

			arr2[size-1-i]=arr1[i];

		}
		
		printf("-------------------------------------------------------\n");

		printf("Here is Array2 with the elements of Array1:\n");
		
		for(int i=0;i<size;i++){

			printf("%d\n",arr2[i]);

		}
	}else{

		printf("Invalid Size Given By the User\n");

	}
	
	printf("\n");
}

