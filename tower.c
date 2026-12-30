#include<stdio.h>
void main() {
	for (int i = 1; i <= 5; i ++) {
		for (int k = 0; k <= 5 - i; k ++) {//k负责输出在*之前的空格(第i层开头的空格数是总层数减去i个)
			printf(" ");
		}
		for (int j = 1; j <= i * 2 - 1; j ++) {//等k把空格弄完后再由j来输出由*构成的框架和底座，以及空心的空格
			if (j == 1 || j == i * 2 - 1 || i == 5) {//如果判断出是框架或底座就给出*
				printf("*");
			} else {//判断出不是框架或底座则给出空格以形成空心的视觉效果
				printf(" ");
			}
		
		}
		printf("\n");
	}
}
