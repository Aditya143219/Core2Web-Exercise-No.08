#include <stdio.h>

void main() {

	int size1,size2,Evensum=0,Oddsum=0;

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
        
	if(size1>1&&size2>1){

		for(int i=0;i<size1;i++){

			if(i%2==0){

				Evensum=Evensum+arr1[i];

			}else{

				Oddsum=Oddsum+arr2[i];
			}

		}
		printf("Even Indexed Elements Sum Of Array1 is = %d\n",Evensum);
		printf("Odd Indexed Elements Sum Of Array2 is = %d\n",Oddsum);
						
	}else{

	       printf("Invalide Sizes Are Given By User\n");

	}

}

