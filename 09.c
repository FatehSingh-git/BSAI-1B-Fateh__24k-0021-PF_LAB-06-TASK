#include <stdio.h>
#include <unistd.h>
		int main(){
			int i,j,k, row;
			
			printf("Enter number of row ");
			scanf("%d", &row);
			
			for(i=0; i<row; i++){
				for(j=0; j<row-i-1; j++){
					printf(" ");
				//	sleep(1);
				}
				for(k=0; k<2*i+1; k++){
					printf("*");
				//	sleep(1);
				}
				    printf("\n");
			}
			return 0;
		}
