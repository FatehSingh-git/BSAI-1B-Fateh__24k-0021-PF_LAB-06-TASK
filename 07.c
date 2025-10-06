// n!
	#include <stdio.h>
		int main(){
			int num, i, fact=1;
			
			printf("Enter number ");
			scanf("%d", & num);
			
			if(num<0){
				printf("Factorial no negative number is not exist \n");
			} else{
				for(i=1; i<=num; i++){
					fact *=i;
				}
			}
			printf("Factorial of %d is %d", num, fact);
			return 0;
		}
