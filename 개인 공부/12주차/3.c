#include <stdio.h>

int add(int n1, int n2){
	int sum = n1 + n2;
	return sum;
}
int sub(int n1, int n2){
	int minus = n1 - n2;
	return minus;
}

int main(){
	int n1, n2;
	printf("정수 n1과 n2를 입력하여주십시오... > ");
	scanf_s("%d%d", &n1, &n2);
	int sum = add(n1, n2);
	int minus = sub(n1, n2);
	printf("두 정수의 합은 %d이고 두 정수의 차는 %d입니다.\n", sum, minus);
	return 0;
}