#include <stdio.h>
		int main(){
			int i;
			int arr[10];
			
			printf("Enter 10 value\n");
			    for(i=0; i<10; i++){
			    	printf("Enter %d number ", i+1);
                       scanf("%d", &arr[i]);
				}
				printf("Number which are divisible by 7\n");
				for(i=0; i<10; i++){
					if(arr[i]%7==0){
						printf("\t%d\n", arr[i]);
					}
				}
			return 0;
		}
