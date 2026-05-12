#include<stdio.h>
#include<stdint.h>

int main(){
	uint32_t num;

	printf("Enter a number for loop: ");
	scanf("%d", &num);

	for(uint8_t i=1; i<=num; i++){
		for(uint8_t j=i; j>=1; j--){
			printf("%2.d ",j);
		}
		printf("\n");
	}
	return 0;
}
