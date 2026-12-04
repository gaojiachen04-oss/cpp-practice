////C++书写Helloworld
//#include<iostream>
//using namespace std;
//
//int main()
//{
//	cout << "Hello world" << endl;
//
//	system("pause");
//	return 0;
//}


////变量
//#include<iostream>
//using namespace std;
//
//int main()
//{
//	int a = 10;
//	cout << "a = " << a << endl;
//
//	system("pause");
//	return 0;
//}


////常量
//#include<iostream>
//using namespace std;
//
////1、宏常量
//#define Day 7
//
//int main()
//{
//	//Day = 8;//err,Day是常量，一旦修改就会报错
//	cout << "一周总共有" << Day << "天" << endl;
//
//	//2、const修饰的变量
//	const int month = 12;
//	//month = 13;//err,const修饰的变量也称为常量
//
//	cout << "一年总共有" << month << "个月" << endl;
//	system("pause");
//	return 0;
//}


////标识符命名规则
//#include<iostream>
//using namespace std;
//
////标识符命名规则
////1、标识符不可以是关键字
////2、标识符是由字母、数字、下划线构成
////3、标识符第一个字符只能是字母或下划线
////4、标识符是区分大小写的
////建议：给变量起名的时候，最好能够做到见名知意
//
//int main()
//{
//	//1、标识符不可以是关键字
//	//int int = 10;//err
//
//	//2、标识符是由字母、数字、下划线构成
//	int a = 10;
//	int _a = 10;
//	int _1a = 10;
//
//	//3、标识符第一个字符只能是字母或下划线
//	//int 123abc = 10;//err
//
//	//4、标识符是区分大小写的
//	int aaa = 10;
//	//cout << AAA << endl;//err,AAA和aaa不是同一个名称
//
//	system("pause");
//	return 0;
//}


////sizeof关键字
////语法：sizeof(数据类型/变量)
//#include<iostream>
//using namespace std;
//
//int main()
//{
//	short num1 = 10;
//	cout << "short占用内存空间为：" << sizeof(short) << endl;
//	//cout << "short占用内存空间为：" << sizeof(num1) << endl;
//
//	int num2 = 10;
//	cout << "int占用内存空间为：" << sizeof(int) << endl;
//
//	long num3 = 10;
//	cout << "long占用内存空间为：" << sizeof(long) << endl;
//
//	long long num4 = 10;
//	cout << "long long占用内存空间为：" << sizeof(long long) << endl;
//
//	//整型大小比较：short < int <= long <= longlong
//	system("pause");
//	return 0;
//}


////实型
//#include<iostream>
//using namespace std;
//
//int main()
//{
//	//单精度float
//	//双精度double
//	//默认情况下输出一个小数，最多会显示出6位有效数字
//	float f1 = 3.1415926f;
//	cout << "f1=" << f1 << endl;
//
//	double f2 = 3.1415926;
//	cout << "f2=" << f2 << endl;
//
//	//统计float和double占用内存空间
//	cout << "float占用内存空间为：" << sizeof(float) << endl;
//	cout << "double占用内存空间为：" << sizeof(double) << endl;
//
//	//科学计数法
//	float f3 = 3e2;//3*10^2
//	cout << "f3=" << f3 << endl;
//
//	float f4 = 3e-2;//3*10^-2
//	cout << "f4=" << f4 << endl;
//
//	system("pause");
//	return 0;
//}


////字符型
//#include<iostream>
//using namespace std;
//
//int main()
//{
//	//1、字符型变量创建方式
//	char ch1 = 'a';
//	cout << ch1 << endl;
//
//	//2、字符型变量所占内存大小
//	cout << "char变量所占内存：" << sizeof(char) << endl;
//
//	//3、字符型变量常见错误
//	//char ch2 = "b";//创建字符型变量的时候，要用单引号
//	//char ch3 = 'abcdef';//创建字符型变量的时候，单引号内只能有一个字符
//
//	//4、字符型变量对应ASCII编码
//	cout << (int)ch1 << endl;
//
//	system("pause");
//	return 0;
//}


////转义字符
//#include<iostream>
//using namespace std;
//
//int main()
//{
//	//换行符(\n)
//	cout << "Hello world\n";
//
//	//反斜杠(\\)
//
//	cout << "\\" << endl;
//
//	//水平制表符(\t)
//	cout << "aaaa\thelloworld" << endl;
//	cout << "aa\thelloworld" << endl;
//	cout << "aaaaaa\thelloworld" << endl;
//
//	system("pause");
//	return 0;
//}


////字符串型
//#include<iostream>
//#include<string>
//using namespace std;
//
//int main()
//{
//	//1、C风格字符串
//	//注意：定义时需要加上 []，表示定义的是字符数组，而不是单个字符变量
//	// 字符串内容需要用双引号 "" 括起来
//	char str[] = "hello world";
//	cout << str << endl;
//
//	//2、C++风格字符串
//	string str2 = "hello world";
//	//注意：使用 string 类型定义字符串，需要包含 <string> 头文件
//	cout << str2 << endl;
//
//	system("pause");
//	return 0;
//}


////布尔类型bool
//#include<iostream>
//using namespace std;
//
//int main()
//{
//	//1、创建bool数据类型
//	bool flag = true;//true代表真
//	cout << flag << endl;
//
//	flag = false;//false代表假
//	cout << flag << endl;
//
//	//本质上1代表真，0代表假
//
//	//2、查看bool类型所占内存空间
//	cout << "bool类型所占内存空间：" << sizeof(bool) << endl;
//
//	system("pause");
//	return 0;
//}


////数据的输入
//#include<iostream>
//using namespace std;
//
//int main()
//{
//	//1、整型
//	int num1 = 0;
//	cout << "请给整型变量num1赋值：";
//	cin >> num1;
//	cout << "整型变量num1=" << num1 << endl;
//
//	//2、浮点型
//	float num2 = 0;
//	cout << "请给浮点型变量num2赋值：";
//	cin >> num2;
//	cout << "整型变量num2=" << num2 << endl;
//
//	//3、字符型
//	char ch = 'a';
//	cout << "请给字符型变量ch赋值：";
//	cin >> ch;
//	cout << "整型变量ch=" << ch << endl;
//
//	//4、字符串型
//	char str[] = "hello";
//	cout << "请给字符串str赋值：";
//	cin >> str;
//	cout << "字符串str=" << str << endl;
//
//	//5、布尔类型
//	//bool类型只要是非0的值都代表真
//	bool flag = false;
//	cout << "请给布尔类型flag赋值：";
//	cin >> flag;
//	cout << "布尔类型flag=" << flag << endl;
//
//	system("pause");
//	return 0;
//}