#include<stdio.h>
int main(void)
{
	int num1, num2;
	printf("정수 2개를 입력하시오:");
	if (scanf("%d %d", &num1, &num2) != 2) {
		printf("입력 오류\n");
		return 1;
	}
	printf("%d / %d = 몫 %d , 나머지 %d", num1, num2, num1 / num2, num1 % num2);
	return 0;
}
