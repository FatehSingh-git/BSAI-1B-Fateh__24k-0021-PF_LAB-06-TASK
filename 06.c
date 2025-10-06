// perfect number 
   #include <stdio.h>
   			int main(){
   				int i, sum=0, num=0;
   				
   				printf("Enter number ");
   				scanf("%d", &num);
   				
				   int temp =num;
   				for(i=1; i<num; i++){
   					if(num%i==0){
   						sum+=i;
					   }
				   }
				   if(temp==sum){
				   		printf("%d is a perfect number ", temp);
				   } else {
				   	    printf("%d is not a perfect number", temp);
				   }
   				return 0;
			   }
