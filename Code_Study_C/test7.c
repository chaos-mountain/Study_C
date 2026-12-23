#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
// 分支与循环

// 判断输入数字的奇偶性
//int main()
//{
//	int num = 0;
//	int r = 0;
//	r = scanf("%d", &num);
//	if (num % 2 == 0)
//		printf("已读取到%d个数据\n%d为偶数", r, num);
//	else
//		printf("已读取到%d个数据\n%d为奇数", r, num);
//	return 0;
//}

// 实例：判断是否成年以及是否可以恋爱
//int main()
//{
//    int age = 0;
//    scanf("%d", &age);
//
//    if (age >= 18)
//    {
//        printf("成年了\n");
//        printf("可以谈恋爱了\n");
//    }
//    return 0;
//}

// 嵌套if
//判断正数、负数、0
//int main()
//{
//	int num = 0;
//	scanf("%d", &num);
//	if (num > 0)
//		printf("正数\n");
//	else
//	{
//		if (num < 0)
//			printf("负数\n");
//		else
//			printf("0\n");
//	}
//	return 0;
//}
// 也可以这样写
//int main()
//{
//	int num = 0;
//	scanf("%d", &num);
//	if (num > 0)
//		printf("正数\n");
//	else if (num < 0)		// 由于第一个else下的if与else只会执行一个，所以不算两个语句，可以写到一起
//		printf("负数\n");
//	else
//		printf("0\n");
//	return 0;
//}

// else if多分支
//int main()
//{
//    int quality = 0;
//    printf("欢迎使用修为判断器!\n温馨提醒：请输入数字，胡乱输入会导致修为流失！！\n请输入你的修为：");
//    scanf("%d", &quality);
//    if (quality < 18)
//        printf("您当前的境界为：练气期\n");
//    else if (quality <= 44) // 18-44
//        printf("您当前的境界为：筑基期\n");
//    else if (quality <= 59) // 45-59
//        printf("您当前的境界为：结丹期\n");
//    else if (quality < 89)  // 60-89
//        printf("您当前的境界为：元婴期\n");
//    else
//        printf("您当前的境界为：化神期\n");
//
//    return 0;
//}

// else悬空问题
//int main()
//{
//    int a = 0;
//    int b = 2;
//    if (a == 1)
//        if (b == 2)
//            printf("hehe\n");
//        else
//            printf("haha\n");
//
//    return 0;
//}   // 无返回
// 对比：
//int main()
//{
//    int a = 0;
//    int b = 2;
//    if (a == 1)
//        if (b == 2)
//            printf("hehe\n");
//    else
//        printf("haha\n");
//
//    return 0;
//}   // 无返回

// 正确写法：
//int main()
//{
//    int a = 0;
//    int b = 2;
//    if (a == 1)
//    {
//        if (b == 2)
//            printf("hehe\n");
//    }
//    else
//    {
//        printf("haha\n");   // 为了提高代码的可读性，可以加上{}
//    }
//    return 0;
//}   // 返回haha

// 条件操作符
// 比较较大值
int main()
{
	int a = 0;
	int b = 0;
	scanf("%d %d", &a, &b);
	int m = (a > b ? a : b);
	printf("%d\n", m);

	return 0;
}
