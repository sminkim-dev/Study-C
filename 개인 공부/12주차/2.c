#include <stdio.h>

int sumOfRange(int n1, int n2){
	int sum = 0;
	for (int i = n1; i <= n2; i++){
		sum += i;
	}
	return sum;
}
int main(){

	int n1, n2;
	printf("정수 n1, n2를 입력하여주십시오... > ");
	scanf_s("%d%d", &n1, &n2);
	if (n1 < n2){
		int sum = sumOfRange(n1, n2);
		printf("n1부터 n2까지 합산한 결과값은 %d입니다.\n", sum);
	}
	else if (n1 > n2){
		printf("Error\nn1이 n2보다 크면 안됩니다.\n");
	}
	return 0;
}