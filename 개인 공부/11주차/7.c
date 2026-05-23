#include <stdio.h>

int main(){

	int num1, num2, *ptr1, *ptr2;
	num1 = 10; num2 = 20;
	ptr1 = &num1;
	ptr2 = &num2;
	*ptr1 = *ptr1 + 10;
	*ptr2 = *ptr2 - 10;
	printf("%d %d", *ptr1, *ptr2);
	return 0;
}