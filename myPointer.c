#include<stdio.h>
void main() {
     int num = 1;
     //定义一个指针变量：
     int *ptr = &num;//变量名为ptr
     		     //int * 表示ptr的类型为指针类型（也就是说int * 是一种数据类型）
		     //&num表示取出num这个变量的地址
		     //所以，也就是说这行代码让ptr指向了一个int类型的变量对应的地址
     //看一眼num的值：
     printf("num的值为 %d\n", num);
     
     //说明：如果要输出一个变量的地址，使用格式是%p
     printf("num的地址是 %p\n", &num);

     //另外，指针变量它本身也有它自己的地址：&ptr
     printf("ptr它自己的地址是 %p\n", &ptr);
     
     //然后看看ptr所指向的地址是不是就是它所指向的num所对应的地址：ptr
     printf("ptr所指向的地址是%p\n", ptr);

     //当然，也可以取出ptr指向的值：*ptr
     printf("ptr指向的值为 %d\n", *ptr);
}

