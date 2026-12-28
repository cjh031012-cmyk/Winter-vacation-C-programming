#include<stdio.h>
int main(void)
{
	int changenum;
	printf("정수를 입력하시오:");
	if (scanf("%d", &changenum) != 1) {
		printf("입력오류");
		return 1;
	}
	printf("해당 정수의 아스키 코드 문자는 %c", changenum);
	return 0;
}
