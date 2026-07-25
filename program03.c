#include <stdio.h>

void main() {

	int size1,size2,sum1=0,sum2=0;

	printf("Enter size of Array1:");
	scanf("%d",&size1);
	
	printf("Enter size of Array2:");
	scanf("%d",&size2);

	if(size1>1&&size2>1){

		int arr1[size1];

		printf("Enter elements For Array1:\n");

		for(int i=0;i<size1;i++){

			scanf("%d",&arr1[i]);

			sum1=sum1+arr1[i];

		}	
		printf("----------------------------------------------\n");
		
		printf("Enter The Elements Of Array2:\n");

		int arr2[size2];
		
		for(int i=0;i<size2;i++){

			scanf("%d",&arr2[i]);

			sum2=sum2+arr2[i];

		}
		
		printf("-------------------------------------------------------\n");

		if(sum1==sum2){

			printf("Sum of Both The array elements is Equal\n");

		}else{

			printf("Sum Of Both The Array Elements Is Not Equal\n");

		}
	}else{

		printf("Invalid Size1 and Size2 Given By the User\n");

	}
	
	printf("\n");
}

