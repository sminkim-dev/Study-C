#include <stdio.h>
#include <malloc.h>

void student_score(int *arr,int size);
double student_avg(int *arr, int size);
int student_sum(int *arr, int size);

int main(){

	int *arr, n, size;
	printf("학생 수 : ");
	scanf_s("%d", &n);
	arr = (int*)malloc(sizeof(int)* n);
	printf("학생 수 %d명의 점수를 입력하여주십시오.\n",n);
	student_score(arr, n);
	printf("학생 점수의 합은 %d점이고 ", student_sum(arr,n));
	printf("평균은 %.2lf이다.\n", student_avg(arr, n));
	free(arr);

	return 0;
}
void student_score(int *arr, int size){
	int i;
	for (i = 0; i < size; i++){
		scanf_s("%d", &arr[i]);
	}
}
double student_avg(int *arr, int size){
	double avg;
	int sum = student_sum(arr, size);
	avg = (double)sum / size;
	return avg;
}
int student_sum(int *arr, int size){
	int i, sum = 0;
	for (i = 0; i < size; i++){
		sum += arr[i];
	}
	return sum;
}