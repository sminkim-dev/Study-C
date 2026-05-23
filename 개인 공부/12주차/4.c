#include <stdio.h>

int mult(int n1, int n2){
	int mult = n1 * n2;
	return mult;
}
double div(int n1, int n2){
	double div = (double)n1 / n2;
	return div;
}
int main(){

	int n1, n2;
	printf("정수 n1과 n2를 입력하여주십시오... > ");
	scanf_s("%d%d", &n1, &n2);
	int multiplication = mult(n1, n2);
	double ratio = div(n1, n2);
	printf("두 정수의 곱은 %d이고, 두 정수의 비율은 n1 : n2을 기준으로 하여 %.2lf : 1 또는 %.2lf%%입니다.\n", multiplication, ratio, ratio);
	return 0;
}