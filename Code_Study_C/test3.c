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
int main()
{
	printf("abc\rdef");
	return 0;
}