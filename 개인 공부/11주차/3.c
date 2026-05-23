#include <stdio.h>

int main(){

	double n1, n2, *p1,*p2, sum;
	scanf_s("%lf %lf", &n1, &n2);
	p1 = &n1; p2 = &n2;
	sum = *p1 + *p2;
	printf("%.2lf",sum);
	return 0;
}