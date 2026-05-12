/*
 * main.c
 *
 *  Created on: Apr 28, 2026
 *      Author: ishan
 */

#include <stdio.h>

int main(){
	char ch1, ch2;

	printf("Enter 2 characters: ");
	scanf("%c %c", &ch1, &ch2);

	printf("ASCII codes are\nChar1: %d Char2: %d\n", (ch1 + 'a'), ch2 -  'a');

	return 0;
}

