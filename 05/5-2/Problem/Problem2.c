#include<stdio.h>
int main(void)
{
	double num1, num2;
	printf("두 개의 실수를 입력하세요:");
	if (scanf("%lf %lf", &num1, &num2) != 2) {
		printf("입력오류");
		return 1;
	}
	printf("%lf + %lf = %lf\n", num1, num2, num1 + num2);
	printf("%lf - %lf = %lf\n", num1, num2, num1 - num2);
	printf("%lf x %lf = %lf\n", num1, num2, num1 * num2);
	printf("%lf / %lf = %lf\n", num1, num2, num1 / num2);
}
