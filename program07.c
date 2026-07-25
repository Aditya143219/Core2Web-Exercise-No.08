#include <stdio.h>

void main() {

	int size1,size2,size;

	printf("Enter size of Array1:");
	scanf("%d",&size1);

	printf("Enter the size Of Array2:");
	scanf("%d",&size2);
	
        if(size1>1&&size2>1){	
 		int arr1[size1];

		printf("Enter elements For Array1:\n");

		for(int i=0;i<size1;i++){

			scanf("%d",&arr1[i]);

		}	
		printf("-------------------------------------------------------\n");
	
		printf("Enter The Elements Of Array2:\n");
	
		int arr2[size2];
	
		for(int i=0;i<size2;i++){

			scanf("%d",&arr2[i]);

		}	

		size=size1+size2;

		int arr3[size];

		for(int i=0;i<size;i++){

			if(size1>i){
			
				arr3[i]=arr1[i];
		
			}else{

				arr3[i]=arr2[i-size1];

			}
		}

		printf("-----------------------------------------------------------\n");

		printf("Elements of Array3 Are:\n");

		for(int i=0;i<size;i++){

			printf("%d |",arr3[i]);

		}
 	}else{

		printf("Invalid Size Given By User:\n");
	}

	printf("\n");

}

