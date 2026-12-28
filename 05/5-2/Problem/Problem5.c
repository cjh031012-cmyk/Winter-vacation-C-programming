#include<stdio.h>
int main(void)
{
	char changechar;
	printf("알파벳 문자 하나를 입력하시오:");
	if (scanf("%c", &changechar) != 1) {
		printf("입력오류");
		return 1;
	}
	printf("해당 알파벳을 아스키 코드 값은 %d", changechar);
	return 0;
}
