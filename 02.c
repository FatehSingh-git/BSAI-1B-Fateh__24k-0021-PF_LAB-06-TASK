#include <stdio.h>
		int main(){
			int num1, num2;
			int i, result=0, count=0;
			printf("Enter 1st number ");
			scanf("%d", &num1);
			printf("Enter 2nd number ");
			scanf("%d", &num2);
			
		    // Multiplication without actual multiplication
		    for(i=0; i<num2; i++){
		    	result+=num1;
			}
			
			printf("Mutliplication of %d and %d is %d\n", num1 , num2 , result);
			
			// Division without actual divison 
			if(num2==0){
				printf("Division by 0 is not possible\n");
			} else {
				int dividend = num1;
				while(dividend>=num2){
					dividend-=num2;
					count++;
				}
				printf("Division of %d and %d is %d\n", num1, num2, count);
			}
			
			return 0;
		}
