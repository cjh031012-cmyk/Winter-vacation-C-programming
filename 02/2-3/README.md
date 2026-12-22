# 문제 1번
```
#include <stdio.h>
int main(void)
{
	printf("제 이름은 홍길동입니다.\n");
	printf("제 나이는 %d살이고요\n", 20);
	printf("제가 사는 곳의 번지수는 %d-%d입니다\n", 123, 456);
	return 0;
}
```
%d 서식문자를 이용한 printf에 정수 넣는 방법 
나이는 뒤에 있는 %d에 두번째 인자인 20이 출력
번지수 뒤에 있는 %d-%d에 두번째 인자인 123, 세번째 인자인 456이 순서대로 서식문자 %d에 있는 곳에 출력

# 실행 화면
<img width="1109" height="195" alt="image" src="https://github.com/user-attachments/assets/e728c39d-8942-4b79-bdd7-b85dbd3fe46f" />

# 문제 2번
```
#include <stdio.h>
int main(void)
{
	printf("%d X %d = %d\n", 4, 5, 4 * 5);
	printf("%d X %d = %d", 7, 9, 7 * 9);
	return 0;
}
```
서식 문자 %d를 이용한 printf에 정수 넣기
첫번째,두번째,세번째 서식문자에 뒤에 있는 인자 4,5,4*5를 자체대로 출력 4*5는 계산된 값이 출력됨
다음줄도 똑같다.

# 실행 화면
<img width="1105" height="142" alt="image" src="https://github.com/user-attachments/assets/9e8d054b-675a-4924-a5e0-582f9cbc6bf2" />
