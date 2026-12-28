#include<stdio.h>
void main() {
	//尝试通过指针来改变指向的变量的值
	int num = 5;
	printf("%d %p\n", num, &num);

	int * ptr = &num;// * ptr的意思就是取出ptr存放的地址所指向的值
	* ptr = 10;
	printf("%d %p\n", num, &num);
}

