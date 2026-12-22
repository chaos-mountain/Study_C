#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>

// 占位符
//int main()
//{
//    printf("%c\n", 'x');    // 输出字符'x'，%c是格式说明符，用于输出单个字符。
//    printf("%c\n", 88);     // 输出字符'X'，因为88是字符'X'的ASCII码值。
//    printf("%d\n", 'x');    // 输出字符'x'的ASCII码值，%d是格式说明符，用于输出10进制整数。
//    printf("%s\n", "x");    // 输出字符串"x"，%s是格式说明符，用于输出字符串。
//    return 0;
//}
// 
// 尝试使用布尔类型
//#include<stdbool.h>
//
//int main()
//{
//	_Bool flag = false;	// 修改参数值：ture、false或其他数值、0
//	if (flag)
//		printf("I like C!");
//	else
//		printf("I don't like C!");
//	return 0;
//}

// 使用sizeof计算各个类型的长度（字节Byte）
//#include<stdbool.h>
//int main()
//{
//	printf("1.int\n");
//	printf("short int = %zuByte\n", sizeof(short int));
//	printf("int = %zuByte\n", sizeof(int));
//	printf("long int = %zuByte\n", sizeof(long int));
//	printf("long long int = %zuByte\n", sizeof(long long int));
//	printf("\n");
//	
//	printf("2.char\n");
//	printf("char = %zuByte\n", sizeof(char));
//	printf("\n");
//	
//	printf("3.float\n");
//	printf("float = %zuByte\n",sizeof(float));
//	printf("double = %zuByte\n",sizeof(double));
//	printf("long double = %zuByte\n",sizeof(long double));
//	printf("\n");
//
//	printf("4._Bool\n");
//	printf("_Bool = %zuByte\n",sizeof(_Bool));
//	
//	printf("\a");
//	return 0;
//}

// 使用sizeof计算各个表达式的长度（字节Byte）1
//int main()
//{
//	int num = 100;
//	printf("int = %zu\n", sizeof(int));	// 打印 int 类型长度（加括号）
//	printf("num = %zu\n", sizeof(num));	// 打印 num 变量（表达式）长度（加括号）
//	printf("num = %zu\n", sizeof num);	// 打印 num 变量（表达式）长度（可不加括号）
//	printf("\a");
//	return 0;
//}

// 使用sizeof计算各个表达式的长度（字节Byte）2
//int main()
//{
//	short s = 12;
//	int b = 10;
//	printf("%zu\n", sizeof(s = b + 1));
//	printf("s = %d\n", s);
//
//	printf("\a");
//	return 0;
//}

