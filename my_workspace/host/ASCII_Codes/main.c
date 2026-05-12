#include <stdio.h>

int main(){

	char char1, char2, char3, char4;

	printf("Enter 4 characters: ");
	fflush(stdout);
	scanf("%c %c %c %c", &char1, &char2, &char3, &char4);

	printf("ASCII codes: %d %d %d %d", char1, char2, char3, char4);
	fflush(stdout);

	getchar();
	getchar();

	return 0;
}
