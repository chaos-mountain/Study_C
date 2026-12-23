#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
// 验证字符串的末尾隐藏放着一个"\0"字符(F10-调试-监视(添加要监视的项example1、example2))。
//int main()
//{
//	char example1[] = "abc";
//	char example2[] = {'a','b','c'};
//	printf("%s\n", example1);
//	printf("%s\n", example2);
//
//	return 0;
//}

// example2只有3个元素，没有自动添加'\0'。因此访问example2[3]会越界，结果属于未定义行为。以下修改
//int main()
//{
//	char example1[] = "abc";
//	char example2[] = {'a','b','c','\0'};
//	printf("%s\n", example1);
//	printf("%s\n", example2);
//}

// 转义符的尝试
// \? 早期"？？）"会被解析成"]",故一般写做"\?\?)"
//\a经典警报
//int main()
//{
//	printf("\a");
//	return 0;
//}
// \b打印光标退格
//int main()
//{
//	printf("abcdef\b\b\babc");
//	return 0;
//}
// \r回车(光标回到行首，继续打印会进行覆盖)
//int main()
//{
//	printf("abc\rdef");
//	return 0;
//}
// \t水平制表符
//int main()
//{
//	printf("a\tbc\tdef");	//A到b距离为3、c到d距离为2（加上自己一共一个制表位）
//	return 0;
//}
// \ddd八进制表示字符
//int main()
//{
//	printf("%c\n", 'X');	//输出字符'X'
//	printf("%c\n", 88);	    //输出字符'X'，因为88是字符'X'的ASCII码值(10进制)
//	printf("%c\n", '\130');	//输出字符'X'，因为'\130'是字符'X'的八进制表示
//	printf("\n");	        //输出换行符
//	printf("%c\n", '0');	//输出字符'0'
//	printf("%c\n", '\x30');	//输出字符'0'，因为'\x30'是字符'0'的十六进制表示
//	return 0;
//}
// 说明首位为零的数字是八进制数
//int main()
//{
//	printf("%d\n", 71);		// 输出71的十进制表示
//	printf("%d\n", 071);	// 输出71的八进制表示，071是八进制数，等于十进制的57
//	return 0;
//}
// 补充内容：使用strlen(string length)函数查看字符串长度
//#include<string.h>

//int main()
//{
//	int len = strlen("c;\test\16\test.c");
//	printf("%d\n",len);
//	return 0;
//}

// %s作为占位符
//int main()
//{
//    printf("%s will come tonight\n", "zhangsan");   //  %s表示代入的是字符串，可以将后面的字符串进行替换
//    return 0;
//}
//	上面示例中，%s表示代入的是一个字符串，所以printf()的第二个参数就必须是字符串，这个例子是zhangsan。执行后的输出就是zhangsan will come tonight。

//	输出文本里面可以使用多个占位符。
//int main()
//{
//    printf("%s says it is %d o'clock\n", "lisi", 21);
//    return 0;
//}
//上面示例中，输出文本 %s says it is %d o'clock有两个占位符，第一个是字符串占位符%s，第二个是整数占位符%d，分别对应 printf()的第二个参数（lisi）和第三个参数（21）。执行后的输出就是 lisi says it is 21 o'clock。

//	数据宽度
// 对于整数
//int main()
//{
//	printf("%5d\n", 123);   // 输出"  123"，宽度为5，右对齐，前面补空格
//	printf("%-5d\n", 123);  // 输出"123  "，宽度为5，左对齐，后面补空格
//	printf("%05d\n", 123);  // 输出"00123"，宽度为5，右对齐，前面补0
//	return 0;
//}
// 对于小数（小数点.也要算一个数据宽度）
//int main()
//{
//	printf("%12f\n", 3.14159);   // 输出"    3.141590"，宽度为12，默认显示精度是小数点后6位（后面补一个0），右对齐，前面补四个空格
//	printf("%-12f\n", 3.14159);  // 输出"3.141590    "，宽度为12，默认显示精度是小数点后6位（后面补一个0），左对齐，后面补四个空格
//	printf("%012f\n", 3.14159);  // 输出"00003.141590"，宽度为12，默认显示精度是小数点后6位（后面补一个0），右对齐，前面补0
//	return 0;
//}

// 总是显示正负号
//int main()
//{
//	printf("%+d\n", 123);   // 输出"+123"，显示正号
//	printf("%+d\n", -123);  // 输出"-123"，显示负号
//	return 0;
//}

// 数据精度
//int main()
//{
//	printf("%.2f\n", 3.14159);   // 输出"3.14"，小数点后保留两位
//	printf("%.4f\n", 3.14159);   // 输出"3.1416"，小数点后保留四位，四舍五入
//	return 0;
//}

// 数据长度&总体结合使用
//int main()
//{
//	float a = 3.14159;
//	printf("%+12.4Lf\n", a);   // 输出带符号长度为12且保留四位小数的长浮点数，输出为"     +3.1416"，宽度为12，小数点后保留四位，四舍五入，显示正号(计入宽度12中)
//	printf("%+*.*Lf\n", 12, 4, a);	// 数值可以使用*来代替，与后面参数一一对应
//}

// 字符串精度
//int main()
//{
//	printf("%.2s\n", "abcdefg");    // 输出"ab"，只输出字符串的前两位
//    printf("%.3s\n", "abcdefg");
//    return 0;
//}

//	scanf函数
//int main()
//{
//    int score = 0;
//    printf("请输入你的成绩：");
//    scanf("%d", &score);
//    printf("你的成绩是：%d\n", score);
//    return 0;
//}

// scanf函数输入多个变量
//int main()
//{
//    int i = 0;
//    int j = 0;
//    float x = 0;
//    float y = 0;
//    printf("请输入i、j、x、y的值：");
//    scanf("%d%d%f%f", &i, &j, &x, &y);
//    printf("i = %d\n", i);
//    printf("j = %d\n", j);
//    printf("x = %f\n", x);
//    printf("y = %f\n", y);
//    return 0;
//}

//	scanf函数的返回值
//int main()
//{
//    int a = 0;
//    int b = 0;
//    float f = 0.0f;
//    int r = scanf("%d %d %f", &a, &b, &f);
//
//    printf("a=%d b=%d f=%f\n", a, b, f);
//    printf("r = %d\n", r);
//    return 0;
//}

// scanf函数返回值的使用实例
// int main()
// {
// 	int a = 0;
// 	int b = 0;
//     while (scanf("%d%d",&a,&b) == 2)
//     {
// 		int c = a + b;
//         printf("%d + %d = %d\n",a,b,c);
//     }
// 	return 0;
// }

//	赋值忽略符
// 没有添加赋值忽略符：
//int main()
//{
//	int a = 0;
//	int b = 0;
//	scanf("%d%d", &a, &b);
//	printf("a = %d\nb = %d", a, b);
//	return 0;
//}
//	对比：
// 添加赋值忽略符：
//int main()
//{
//	int a = 0;
//	int b = 0;
//	int r = 0;
//	r = scanf("%d%*c%d", &a, &b);	// 丢弃a、b之间读取到的字符
//	printf("a = %d\nb = %d\n", a, b);
//	printf("%d", r);	// 打印读取到的结果
//	return 0;
//}