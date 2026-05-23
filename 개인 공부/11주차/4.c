#include <stdio.h>

int main(){

	int n1, n2, *p1, *p2, sum;
	scanf("%d%d", &n1, &n2);
	p1 = &n1; p2 = &n2;
	sum = *p1 + *p2;
	printf("%d", sum);
	return 0;
}