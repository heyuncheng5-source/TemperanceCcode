#include<stdio.h>

void main() {
	char name[10];//创建空的一个字符数组待命
	int age;
	double salary;
	char gender;
	
	//接受信息：
	printf("请输入姓名：");
	scanf("%s", name);//接收一个字符串，存放到name这个字符数组里去
	
	printf("请输入年龄：");
	scanf("%d", &age);//接收一个整形数据，需要把它存到age变量所指向的地址里去，所以是&age

	printf("请输入薪水：");
	scanf("%lf", &salary);//注意！接受浮点数时格式参数多了一个l，即为：%lf

	printf("请输入性别(m/f)：");
	scanf("%c", &gender);//注意！%c会直接接收回车符，这第一个用于接下回车符(上一个输入后按的回车符)，不然接收不到真正要求接受的东西。
	//除了%c以外，%d,%s等等都会自动跳过回车符，不会误接收它
	scanf("%c", &gender);//第二个才是真正用于接收字符串的，来把它存到gender变量所指向的地址里去——&gender
	
	//其实也可以直接一个解决：scanf(" %c", &gender);这样在%c前来一个空格,表示先跳过所有空白再接收字符就行了
	
	printf("信息采集完毕，结果如下：=============\n");

	//接下来输出得到的信息：
	printf("name:%s\nage:%d\nsalary:%f\ngender:%c\n", name, age, salary, gender);
}
