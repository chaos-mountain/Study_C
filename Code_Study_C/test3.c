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