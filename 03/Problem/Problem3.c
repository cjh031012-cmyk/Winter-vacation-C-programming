#include<stdio.h>
int main(void)
{
	int num;
	printf("정수 1개를 입력하시오:");
	scanf("%d", &num);
	printf("%d^2=%d", num, num * num);
	return 0;
}
