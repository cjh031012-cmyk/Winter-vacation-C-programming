# 문제 1번
```
#define _CRT_SECURE_NO_WARNINGS
#pragma warning(disable:6031)
```
define 문 scanf() 함수들이 안전하지 않을 수 있다고 판단해 경고를 발생시켜주는걸 방지
pragma문 함수의 반환값을 확인하지 않고 무시했기 때문에 일어나는 경고문 방지

```
#include<stdio.h>
int main(void)
{
	int num1, num2;
	printf("정수 2개를 입력하시오:");
	scanf("%d %d", &num1, &num2);
	printf("%d+%d= %d\n", num1, num2, num1 + num2);
	printf("%d X %d = %d", num1, num2, num1 * num2);
	return 0;
}
```
정수형 변수를 저장 받을 num1,num2 선언
printf로 정수 2개 입력받을 문자열 출력
scanf를 통해 입력 받은 정수 2개를 순서대로 num1,num2에 저장
printf() 함수 안에서 연산 처리를 통해 +값과 * 값 출력

# 실행 결과
<img width="1112" height="159" alt="image" src="https://github.com/user-attachments/assets/975b59e4-1dd5-4646-8898-bcdb79de14e0" />

# 문제 2번
```
#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main(void)
{
	int num1, num2, num3;
	printf("정수 3개를 입력하시오:");
```
정수 3개를 입력받을 메시지 출력과, 저장 받을 변수 3개 선언
```
	if (scanf("%d %d %d", &num1, &num2, &num3) != 3) {
		printf("입력 오류\n");
		return 1;
	}
```
if을 통해 scanf함수의 반환값을 확인해서 경고문을 없애줌 입력받은 값이 옳지않으면 오류 메시지 출력 후 함수 종료
```
	printf("%d X %d + %d= %d", num1, num2, num3, num1 * num2 + num3);
	return 0;
}
```
printf 함수에 연산자를 넣어서 *과+결과 값 출력

# 실행 결과
<img width="1110" height="137" alt="image" src="https://github.com/user-attachments/assets/83cc4efe-d3ec-4fa0-89f0-194dc453838c" />

# 문제 3번
```
#include<stdio.h>
int main(void)
{
	int num;
	printf("정수 1개를 입력하시오:");
	scanf("%d", &num);
	printf("%d^2=%d", num, num * num);
	return 0;
}
```
정수를 하나 입력 받아서 제곱 값을 출력하는 문제

# 실행 결과
<img width="1104" height="122" alt="image" src="https://github.com/user-attachments/assets/4540277f-a142-487c-80a5-ce7f298daadb" />

# 문제 4번
```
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
```
다항 연산자 %,/ 활용 문제 %는 나머지 / 몫

# 실행 결과
<img width="1104" height="139" alt="image" src="https://github.com/user-attachments/assets/f18b087f-8b85-4fb1-a71f-1ecff93f9d52" />

# 문제 5번
```
#include<stdio.h>
int main(void)
{
	int num1, num2, num3;
	printf("정수 3개를 입력하시오:");
	if (scanf("%d %d %d", &num1, &num2, &num3) != 3) {
		printf("입력오류");
		return 1;
	}
	printf("(%d-%d)*(%d+%d)*(%d %% %d) = %d", num1, num2, num2, num3, num3, num1, (num1 - num2) * (num2 + num3) * (num3 % num1));
	return 0;
}
```
정수 3개 입력받아서 결과값 내는 방법
알게된 점 : printf함수에서 문자열을 출력할때 %만 쓰면 서식 문자로 인식되어서 '%'문자를 출력하고 싶으면 %%를 사용하면 '%'가 출력 됨

# 실행 결과
<img width="1106" height="128" alt="image" src="https://github.com/user-attachments/assets/776e79cb-0382-4182-8208-88398a821c0a" />


