#include <stdio.h>

struct person{
	char name[20];
	int age;
	char number[14];
	char hobby[10];
};

void initMemb(struct person *Nm);

int main(){
	struct person Name;
	
	initMemb(&Name);
	printf("name : %s\n", Name.name);
	printf("age : %d\n", Name.age);
	printf("number : %s\n", Name.number);
	printf("hobby : %s\n", Name.hobby);
	
	return 0;
}
void initMemb(struct person *Nm){
	printf("이름 : ");
	scanf_s("%s", Nm->name,20);
	printf("나이 : ");
	scanf_s("%d", &Nm->age);
	printf_s("전화번호 : ");
	scanf_s("%s", Nm->number,14);
	printf("취미 : ");
	scanf_s("%s", Nm->hobby,10);
}