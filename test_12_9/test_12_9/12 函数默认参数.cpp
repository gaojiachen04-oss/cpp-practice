//#include<iostream>
//using namespace std;
//
////如果我们自己传入数据，就用自己的数据，如果没有，那么用默认值
//int func(int a, int b = 10, int c = 10) {
//	return a + b + c;
//}
//
////1. 如果某个位置参数有默认值，那么从这个位置往后，从左向右，必须都要有默认值
////int func2(int a, int b = 0, int c)
////{
////
////}//错误，c也得有默认值
//
////2. 如果函数声明有默认参数，函数实现的时候就不能有默认参数
////声明和实现只能有一个有默认参数
//int func3(int a = 10, int b = 10);//声明
//
////int func3(int a = 0, int b = 0) 
////{
////	return a + b;
////}//错误
//
//
//int main()
//{
//	cout << "ret = " << func(20, 20) << endl;
//	cout << "ret = " << func(100) << endl;
//
//	system("pause");
//	return 0;
//}