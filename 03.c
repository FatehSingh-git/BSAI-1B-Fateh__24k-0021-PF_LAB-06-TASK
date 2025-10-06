#include <stdio.h>
		int main(){
			int num, firstdigit, lastdigit;
			int sum=0;
			printf("Enter number ");
			scanf("%d", &num);
			
			lastdigit=num%10;
			
			int temp = num;
			for(; temp>=10; temp=temp/10){
				
			}
			firstdigit = temp;
			sum = firstdigit+lastdigit;
			
			printf("Sum of first digit and last digit is %d ", sum);
			return 0;
		}
