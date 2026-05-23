#include <stdio.h>

int main(){

	int data, *p1_data, *p2_data;
	scanf_s("%d", &data);
	p1_data = &data;
	p2_data = p1_data;
	printf("%d", *p2_data);

	return 0;
}