#include <stdio.h>
		int main(){
			int n, i;
			printf("Enter number ");
			scanf("%d", &n);
			
			printf("Reverse number form %d to 1\n", n);
			for(i=n; i>=1; i--){
				printf("%d\n", i);
			}
			return 0;
		}
