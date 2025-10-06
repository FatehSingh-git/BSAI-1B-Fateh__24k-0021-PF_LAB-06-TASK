// Fibonaccie series

	#include <stdio.h>
		int main(){
			int i, first = 0, second=1, next, num;
			
			printf("Enter number ");
			scanf("%d", &num);
			
			printf("Fobonacci seires: \n");
			     for(i=0; i<=num; i++){
			     	if(num<=1){
			     		next=i;
					 }else{
					 	next = first + second;
					 	first = second;
					 	second = next;
					 }
					 printf("%d ", next);
				 }
			
			return 0;
		}
