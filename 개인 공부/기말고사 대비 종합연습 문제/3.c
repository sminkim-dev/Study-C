#include <stdio.h>
#pragma warning(disable:4996)

void initArr(int num[]);
int nthMultiplies(int num[]);
int Sum(int num[]);

int main(){

	int num[10];
	initArr(num);
	int cnt = nthMultiplies(num);
	printf("3의 배수로 된 원소의 개수는 %d(개)입니다.\n", cnt);
	int sum = Sum(num);
	printf("모든 원소의 합은 %d입니다.\n", sum);

	return 0;
}
void initArr(int num[]){
	int i;
	ptintf("10개의 배열 원소를 입력하십시오..\n");
	for (i = 0; i < 10; i++){
		scanf("%d", &num[i]);
	}
}
int nthMultiplies(int num[]){
	int i, cnt = 0;
	for (i = 0; i < 10; i++){
		if (num[i] % 3 == 0){
			cnt++;
		}
	}
	return cnt;
}
int Sum(int num[]){
	int i, sum = 0;
	for (i = 0; i < 10; i++){
		sum += num[i];
	}
	return sum;
}