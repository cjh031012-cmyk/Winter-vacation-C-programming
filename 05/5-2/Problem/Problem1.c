#include<stdio.h>
int main(void)
{
	int lx, ly;
	int rx, ry;
	printf("좌 하단의 x,y 좌표:");
	if (scanf("%d %d", &lx, &ly) != 2) {
		printf("입력 오류");
		return 1;
	}
	printf("우 상단의 x,y 좌표:");
	if (scanf("%d %d", &rx, &ry) != 2) {
		printf("입력 오류");
		return 1;
	}
	int width = rx - lx;
	int hight = ry - ly;
	printf("두 점이 이루는 직사각형의 넓이는 %d입니다.", width * hight);
	return 0;
}
