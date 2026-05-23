#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>


struct name{
	char firstname[20];
	char lastname[20];
};
struct person
{
	struct name personName;
	int age;
	char number[14];
	char hobby[10];
};
void initmemb(struct person *p, char *firstname, char *lastname, int age, char *number, char *hobby);
void inittext(struct person *p);

int main(){
	struct person myPerson;
	
	inittext(&myPerson);
	initmemb(&myPerson,&myPerson.personName.firstname,&myPerson.personName.lastname,myPerson.age,&myPerson.number,&myPerson.hobby);
	
	/*initmemb(&myPerson, "John", "Doe", 25, "123-456-7890", "Reading");*/

	printf("이름 : (first)%s, (last)%s\n", myPerson.personName.firstname, myPerson.personName.lastname);
	printf("나이 : %d\n", myPerson.age);
	printf("전화번호 : %s\n", myPerson.number);
	printf("취미 : %s\n", myPerson.hobby);
	return 0;
}
void initmemb(struct person *p,char *firstname, char *lastname, int age, char *number, char *hobby){

	strcpy(p->personName.firstname, firstname);
	strcpy(p->personName.lastname, lastname);

	p->age = age;
	strcpy(p->number, number);
	strcpy(p->hobby, hobby);
}
void inittext(struct person *p){
	printf("이름 입력(first, last) > ");
	scanf_s("%s %s", p->personName.firstname, sizeof(p->personName.firstname), p->personName.lastname,20);
	printf("나이 입력 > ");
	scanf_s("%d", &p->age);
	printf("전화 번호 > ");
	scanf_s("%s", p->number, sizeof(p->number));
	printf("취미 > ");
	scanf_s("%s", p->hobby, sizeof(p->hobby));
}