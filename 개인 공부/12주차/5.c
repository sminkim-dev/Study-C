#include <stdio.h>

int pass(int number);
int time(int absence);

int main(){

	int absence;
	printf("총 결석시간을 입력하십시오...> ");
	scanf_s("%d", &absence);

	int Time = time(absence);
	if (pass(absence)){
		printf("통과\n과락까지 남은 시간은 %d시간입니다.",Time);
	}
	else{
		printf("과락\n기준치 시간을 %d시간 넘겼습니다.",Time);
	}
	return 0;
}

int pass(int number){
	int limit = 6;
	int time = 0;
	if (number < limit){
		return 1;//true
	}
	else{
		return 0;//false
	}
}
int time(int absence){
	int limit = 6;
	int time = 0;
	if (absence < limit){
		time = limit - absence;
		return time;
	}
	else{
		time = absence - limit;
		return time;
	}
}