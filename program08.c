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
        
	if(size1>1&&size2>1&&sizeof(arr1)==sizeof(arr2)){

		printf("Alternately Printing Each Arrays Elements:\n");

		for(int i=0;i<size1;i++){

				printf("%d |",arr1[i]);

				printf("%d |",arr2[i]);
		}

		printf("\n");
						
	}else{

	       printf("Invalide Sizes Are Given By User\n");

	}

}

