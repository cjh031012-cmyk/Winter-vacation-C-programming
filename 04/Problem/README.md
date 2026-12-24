# 문제 1번
```
#include <stdio.h>
int main(void)
{
	int num, result;
	printf("정수를 입력하시오: ");
	if (scanf("%d", &num) != 1) {
		printf("입력오류");
		return 1;
	}
```
정수값을 입력받음
```
	result = ~num + 0x1;
```
양수값 <-> 음수값 바꾸는 방법은 1의 보수 한후에 1을 더하는 것이다.
~로 모든 비트수를 반전시키고, +로 제일 오른쪽에 있는 비트를 1더함으로 값을 바꿈
```
	printf("입력한 정수의 부호를 바꾼 값은: %d", result);
	return 0;
}
```
값 출력 후 함수 종료

# 실행 결과
<img width="1105" height="137" alt="image" src="https://github.com/user-attachments/assets/83dbecce-dddb-4a99-8f99-a0548ae5c6cd" />

# 문제 2번
```
#include<stdio.h>
int main(void)
{
	int num = 3;
```
3을 곱하고 나눠야 하기 때문에 3을 값으로 가지는 변수 선언 및 초기화
```
	num << 3;
```
비트를 왼쪽으로 1번씩 옮길때 2배씩 들어나기 때문에 X8을 하기 위해서 3번 왼쪽으로 비트 이동 연산자 사용
```
	num >> 2;
```
비트를 오른쪽으로 옮길때마다 2로 나눠지기에 4로 나누기 위해 2번 오른쪽으로 비트 이동 연산자 사용
```
	printf("3X8/4 = %d", num);
	return 0;
}
```
결과값 출력 후 함수 종료

# 실행 결과
<img width="1110" height="120" alt="image" src="https://github.com/user-attachments/assets/a2a63b7d-c61f-4447-b42e-63b2429c8f8a" />
