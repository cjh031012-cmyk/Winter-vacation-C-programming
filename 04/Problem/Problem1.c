#include <stdio.h>
int main(void)
{
	int num, result;
	printf("정수를 입력하시오: ");
	if (scanf("%d", &num) != 1) {
		printf("입력오류");
		return 1;
	}
	result = ~num + 0x1;
	printf("입력한 정수의 부호를 바꾼 값은: %d", result);
	return 0;
}
