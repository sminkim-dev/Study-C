#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void swap(int *first, int *second);

int main(){

	int *first, *second;
	printf("두 정수를 입력하여주십시오...\n");
	scanf("%d %d", &first, &second);
	swap(&first, &second);
	

	return 0;
}
void swap(int *first, int *second){
	int tmp;
	if (*first > *second){
		printf("오름차순 정렬\n");
		tmp = *first;
		*first = *second;
		*second = tmp;
		printf("%d %d\n", *first, *second);
	}
	else{
		printf("이미 오름차순 정렬입니다.\n");
	}
}