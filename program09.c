#include <stdio.h>

void main() {

	int size1,size2;

	printf("Enter size of Array1:");
	scanf("%d",&size1);
	
	int arr1[size1];

	printf("Enter elements For Array1:\n");

	for(int i=0;i<size1;i++){

		scanf("%d",&arr1[i]);

	}	
	printf("----------------------------------------------\n");
	
	printf("Enter the size Of Array2:");
	scanf("%d",&size2);

	printf("Enter The Elements Of Array2:\n");
	
	int arr2[size2];
	
	for(int i=0;i<size2;i++){

		scanf("%d",&arr2[i]);

	}	
		
	printf("-----------------------------------------------\n");
        
	int temp;

	if(sizeof(arr1)==sizeof(arr2)&&size1>1&&size2>1){
		
		for(int i=0;i<size1;i++){

			temp=arr1[i];
			arr1[i]=arr2[i];
			arr2[i]=temp;

		}
		printf("Array1 After Swap:");

		for(int i=0;i<size1;i++){

			printf("| %d",arr1[i]);

		}

		printf("\n");

		printf("Array2 After Swap:");

		for(int i=0;i<size1;i++){

			printf("| %d",arr2[i]);

		}

		printf("\n");

	}else{

		printf("Invalid Size Given By User\n");

	}
}

		
		


