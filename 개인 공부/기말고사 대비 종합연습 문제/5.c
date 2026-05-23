#include <stdio.h>
#include <string.h>

struct person{
	char name[20];
	int age;
	char number[14];
	char hobby[10];
};

void initFriends(struct person list[]);
void chgHobby(struct person list[]);

int main(){
	int chk = 0;
	struct person list[3];
	initFriends(list);

	while (1){
		printf("'1' 출력, '2' 수정, '3' 끝내기\n");
		scanf_s("%d", &chk);
		if (chk == 1){
			for (int i = 0; i < 3; i++){
				printf("이름 : %s\n", list[i].name);
				printf("나이 : %d\n", list[i].age);
				printf("전화번호 : %s\n", list[i].number);
				printf("취미 : %s\n", list[i].hobby);
			}
		}
		else if (chk == 2){
			chgHobby(list);
		}
		else if (chk == 3){
			break;
			return 0;
		}
		else{
			printf("1 , 2 , 3 중 하나를 입력하십시오.\n");
		}
	}
	return 0;
}
void initFriends(struct person list[]){
	printf("이름	나이	전화번호	취미\n");
	for (int i = 0; i < 3; i++){
		printf("%d번째 구조체 입력\n", i + 1);
		scanf_s("%s", list[i].name, 20);
		scanf_s("%d", &list[i].age);
		scanf_s("%s", list[i].number, 14);
		scanf_s("%s", list[i].hobby, 10);
	}
}
void chgHobby(struct person list[]){
	int i;
	char s_name[20];
	printf("특정 이름 검색 : ");
	scanf_s("%s", s_name, 20);
	printf("%s\n", s_name);
	for (i = 0; i < 3; i++){
		if (strcmp(list[i].name, s_name)==0){
			printf("바꿀 취미 내용 입력; > ");
			scanf_s("%s", list[i].hobby, 10);
			return 0;
		}
	}
	printf("해당 이름은 존재하지 않습니다.\n");
	
}