#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main(void)
{
	int num1, num2, num3;
	printf("정수 3개를 입력하시오:");
	if (scanf("%d %d %d", &num1, &num2, &num3) != 3) {
		printf("입력 오류\n");
		return 1;
	}
	printf("%d X %d + %d= %d", num1, num2, num3, num1 * num2 + num3);
	return 0;
}
