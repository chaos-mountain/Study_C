#define _CRT_SECURE_NO_WARNINGS

#include<stdio.h>

// 单目操作符a++
//int main()
//{
//    int a = 10;
//    int b = a++;    //后置++：先使用，再+1（先b = a将a的值赋给b, 再进行a = a+1的运算）
//
//    printf("a = %d\n", a);  //11
//    printf("b = %d\n", b);  //10
//
//    return 0;
//}

// 单目操作符++a
//int main()
//{
//    int a = 10;
//    int b = ++a;    //前置++：先+1，再使用（先进行a = a + 1的运算, 再b = a将a的值赋给b）
//
//    printf("a = %d\n", a);  //11
//    printf("b = %d\n", b);  //11
//
//    return 0;
//}

//	强制转换
//int main(void)
//{
//	int a = 3.14;
//	printf("a = %d \n", a);	//运行结果为3，丢失数据，有提醒报错
//	return 0;
//}
// 进行转换
//int main(void)
//{
//	int a = (int)3.14;
//	printf("a = %d \n", a);	//运行结果依然为3，丢失数据，没提醒报错
//	return 0;
//}
