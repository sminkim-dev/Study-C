#include <stdio.h>
 
int main(){

	int num, *iptr;
	scanf_s("%d", &num);
	iptr = &num;
	printf("%d\n", *iptr);
	printf("%p\n", *iptr);
	return 0;
}