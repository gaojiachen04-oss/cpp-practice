//#include<iostream>
//using namespace std;
//
//
////1、 无参无返
//void test01()
//{
//	cout << "this is test01" << endl;
//}
//
////2、 有参无返
//void test02(int a)
//{
//	cout << "this is test02" << endl;
//	cout << "a = " << a << endl;
//}
//
////3、无参有返
//int test03()
//{
//	cout << "this is test03 " << endl;
//	return 10;
//}
//
////4、有参有返
//int test04(int a, int b)
//{
//	cout << "this is test04 " << endl;
//	int sum = a + b;
//	return sum;
//}
//
//int main()
//{
//	int x = 10;
//	int y = 10;
//
//	//无参无返函数调用
//	test01();
//
//	//有参无返函数调用
//	test02(100);
//
//	//无参有返函数调用
//	int num = test03();
//	cout << "num = " << num << endl;
//
//	//有参有返函数调用
//	int sum1 = test04(x, y);
//	cout << "sum1 = " << sum1 << endl;
//
//	system("pause");
//	return 0;
//}