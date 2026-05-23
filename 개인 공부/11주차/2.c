#include <stdio.h>

int main(){

	char ch, *cptr;
	scanf("%c", &ch);
	cptr = &ch;
	printf("%c\n", *cptr);
	for (int i = (int)*cptr + 1; i <= 122; i++){
		printf("%c", i);
	}
	return 0;
}