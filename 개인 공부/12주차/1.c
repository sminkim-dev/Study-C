#include <stdio.h>

int computer_sum_1toN(int N){
	int sum = 0;
	for (int i = 1; i <= N; i++){
		sum += i;
	}
	return sum;
}
int main(){
	int N;
	printf("정수 N을 입력하여주십시오...> ");
	scanf_s("%d", &N);
	int sum = computer_sum_1toN(N);
	printf("1부터 N까지 합산한 결과값은 %d입니다.\n", sum);
	return 0;
}