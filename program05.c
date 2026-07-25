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
		
	printf("----------------------------------------------------------------------------------\n");
        
	if(sizeof(arr1)==sizeof(arr2)){
		
	     	int flag=0;

		for(int i=0;i<size1;i++){

			if(arr1[i]!=arr2[i]){

				flag=1;
				break;
			
			}
		}

		if(flag==0){

			printf("Both The Array Have Same Elements\n");
		}else{

			printf("Both The Array Have Different Elements\n");

		}

	}else{

	       printf("Sizes Of Array1 And Array 2 Should be Equal To check Weather their Elements Are Equal Or Not\n");
	}

}

