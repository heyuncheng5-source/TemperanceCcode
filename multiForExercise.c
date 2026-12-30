#include<stdio.h>
void main() {
	for (int i = 1; i <= 9; i ++) {
		for(int j = 1; j <= i; j ++) {//i是行号，j代表i行内有j个算式。因为第i行时这一行只会有i个算式，所以算到第任何行时j的值都不得超过i
			printf("%d * %d = %d\t", i, j, i * j);
		}
		printf("\n");
	}
}
