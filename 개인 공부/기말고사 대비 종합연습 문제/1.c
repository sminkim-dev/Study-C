#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int addition(int first, int second);

int main(){
	
	int first, second, sum;
	printf("값을 더할 두 정수를 입력하여주십시오...> ");
	scanf("%d %d", &first, &second);
	sum = addition(first, second);
	printf("두 정수의 합은 %d입니다.\n",sum);
	
	return 0;
}
int addition(int first, int second){
	int sum = 0;
	sum = first + second;
	return sum;
}