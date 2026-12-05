////加减乘除
//#include<iostream>
//using namespace std;
//
//int main()
//{
//	int a1 = 10;
//	int b1 = 3;
//
//	cout << a1 + b1 << endl;
//	cout << a1 - b1 << endl;
//	cout << a1 * b1 << endl;
//	cout << a1 / b1 << endl;//两个整数相除结果依然是整数（将小数部分去除）
//
//	int a2 = 10;
//	int b2 = 20;
//	
//	cout << a2 / b2 << endl;
//
//	int a3 = 10;
//	int b3 = 0;
//
//	//cout << a3 / b3 << endl;//报错，除数不可以为0
//
//	
//	//两个小数可以相除
//	double a4 = 0.5;
//	double b4 = 0.25;
//	
//	cout << a4 / b4 << endl;
//
//	system("pause");
//	return 0;
//}
////总结：在除法运算中，除数不能为0


////取模
//#include<iostream>
//using namespace std;
//
//int main()
//{
//	int  a1 = 10;
//	int b1 = 3;
//
//	cout << a1 % b1 << endl;
//
//	int a2 = 10;
//	int b2 = 20;
//
//	cout << a2 % b2 << endl;
//
//	int a3 = 10;
//	int b3 = 0;
//
//	//cout << a3 % b3 << endl;//取模运算时，除数也不能为0
//
//	//两个小数不可以取模
//	double a4 = 3.14;
//	double b4 = 1.1;
//
//	//cout << a4 % b4 << endl;
//
//	system("pause");
//	return 0;
//}
////总结：只有整型变量可以进行取模运算


////递增
//#include<iostream>
//using namespace std;
//
//int main()
//{
//	//前置递增
//	int a1 = 10;
//	++a1;
//	cout << "a1=" << a1 << endl;
//
//	//后置递增
//	int b1 = 10;
//	b1++;
//	cout << "b1=" << b1 << endl;
//
//	//区别
//	//前置递增先对变量进行++，再计算表达式
//	int a2 = 10;
//	int b2 = ++a2 * 10;
//	cout << "a2=" << a2 << endl;
//	cout << "b2=" << b2 << endl;
//
//	//后置递增先计算表达式，后对变量进行++
//	int a3 = 10;
//	int b3 = a3++ * 10;
//	cout << "a3=" << a3 << endl;
//	cout << "b3=" << b3 << endl;
//
//	system("pause");
//	return 0;
//}
////总结：前置递增先对变量进行++，再计算表达式，后置递增相反


////赋值运算符
//#include<iostream>
//using namespace std;
//
//int main()
//{
//	// =
//	int a = 10;
//	a = 100;
//	cout << "a=" << a << endl;
//
//	// +=
//	a = 10;
//	a += 2;//等价a = a + 2
//	cout << "a=" << a << endl;
//
//	// -=
//	a = 10;
//	a -= 2;//等价a = a - 2
//	cout << "a=" << a << endl;
//
//	// *=
//	a = 10;
//	a *= 2;//等价a = a * 2
//	cout << "a=" << a << endl;
//
//	// /=
//	a = 10;
//	a /= 2;//等价a = a / 2
//	cout << "a=" << a << endl;
//
//	// %=
//	a = 10;
//	a %= 2;//等价a = a % 2
//	cout << "a=" << a << endl;
//
//	system("pause");
//	return 0;
//}


////比较运算符
//#include<iostream>
//using namespace std;
//
//int main()
//{
//	int a = 10;
//	int b = 20;
//
//	// ==
//	cout << (a == b) << endl;
//
//	// !=
//	cout << (a != b) << endl;
//
//	// >
//	cout << (a > b) << endl;
//
//	// < 
//	cout << (a < b) << endl;
//
//	// >=
//	cout << (a >= b) << endl;
//
//	// <=
//	cout << (a <= b) << endl;
//
//	system("pause");
//	return 0;
//}


////逻辑运算符
//#include<iostream>
//using namespace std;
//
//int main()
//{
//	//逻辑非--!（真变假，假变真）
//	int a = 10;
//	//在C++中，除了0都为真
//	cout << !a << endl;
//
//	cout << !!a << endl;
//
//	//逻辑与--&&（同真为真，其余为假）
//	int x = 10;
//	int y = 10;
//
//	cout << (x && y) << endl;
//
//	x = 0;
//	y = 10;
//
//	cout << (x && y) << endl;
//
//	x = 0;
//	y = 0;
//
//	cout << (x && y) << endl;
//
//	//逻辑或--||（同假为假，其余为真）
//	x = 10;
//	y = 10;
//
//	cout << (x || y) << endl;
//
//	x = 10;
//	y = 0;
//	
//	cout << (x || y) << endl;
//
//	x = 0;
//	y = 0;
//
//	cout << (x || y) << endl;
//
//	system("pause");
//	return 0;
//}


////选择结构--单行格式if语句
//#include<iostream>
//using namespace std;
//
//int main()
//{
//	//输入一个分数，如果分数大于600分，视为考上一本大学，并在屏幕上打印
// 
//	//1、用户输入分数
//	int score = 0;
//	cout << "请输入一个分数：";
//	cin >> score;
//
//	//2、打印用户输入的分数
//	cout << "您输入的分数为：" << score << endl;
//
//	//3、判断分数是否大于600，如果大于，那么输出
//	//注意事项，在if判断语句后面不要加分号
//	if (score > 600)
//	{
//		cout << "恭喜您考上了一本大学" << endl;
//	}
//
//	system("pause");
//	return 0;
//}


////选择结构--多行格式if语句
//#include<iostream>
//using namespace std;
//
//int main()
//{
//	//输入一个分数，如果分数大于600分，视为考上一本大学，并在屏幕上打印
//	// 如果没考上一本大学，打印未考上一本大学
//	
//	//1、用户输入分数
//	int score = 0;
//	cout << "请输入一个分数：";
//	cin >> score;
//
//	//2、打印用户输入的分数
//	cout << "您输入的分数为：" << score << endl;
//
//	//3、判断 如果大于600，打印考上一本，否则打印未考上一本
//	if (score > 600)
//	{
//		cout << "恭喜您考上了一本大学" << endl;
//	}
//	else
//	{
//		cout << "很遗憾您未考上一本大学" << endl;
//	}
//
//	system("pause");
//	return 0;
//	system("pause");
//	return 0;
//}


////选择结构--多条件的if语句
//#include<iostream>
//using namespace std;
//
//int main()
//{
//	//输入一个考试分数，如果大于600分，视为考上一本大学，在屏幕输出
//	//大于500，视为考上二本大学，屏幕输出
//	//大于400，视为考上三本大学，屏幕输出
//	//小于等于400分，视为未考上本科，屏幕输出
//	int score = 0;
//	cout << "请输入一个分数：";
//	cin >> score;
//
//	cout << "您输入的分数为：" << score << endl;
//
//	if (score > 600)
//	{
//		cout << "恭喜您考上了一本大学" << endl;
//	}
//	else if (score > 500)
//	{
//		cout << "恭喜您考上了二本大学" << endl;
//	}
//	else if (score > 400)
//	{
//		cout << "恭喜您考上了三本大学" << endl;
//	}
//	else
//	{
//		cout << "很遗憾您未考上本科" << endl;
//	}
//
//	system("pause");
//	return 0;
//}


////嵌套if语句
//#include<iostream>
//using namespace std;
//
//int main()
//{
//	//提示用户输入一个高考考试分数，根据分数做如下判断
//	//分数如果大于600分视为考上一本，大于500分考上二本，大于400考上三本，其余视为未考上本科；
//	//在一本分数中，如果大于700分，考入北大，大于650分，考入清华，大于600考入人大。
//	int score = 0;
//	cout << "请输入一个分数：";
//	cin >> score;
//
//	cout << "您输入的分数为：" << score << endl;
//
//	if (score > 600)
//	{
//		if (score > 700)
//		{
//			cout << "恭喜您考上了北大" << endl;
//		}
//		else if (score > 650)
//		{
//			cout << "恭喜您考上了清华" << endl;
//		}
//		else
//		{
//			cout << "恭喜您考上了人大" << endl;
//		}
//	}
//	else if (score > 500)
//	{
//		cout << "恭喜您考上了二本大学" << endl;
//	}
//	else if (score > 400)
//	{
//		cout << "恭喜您考上了三本大学" << endl;
//	}
//	else
//	{
//		cout << "很遗憾您未考上本科大学" << endl;
//	}
//	system("pause");
//	return 0;
//}



////练习--三只小猪称体重，判断哪只最重
//#include<iostream>
//using namespace std;
//
//int main()
//{
//	int num1 = 0;
//	int num2 = 0;
//	int num3 = 0;
//
//	cout << "请输入三只小猪的体重：" << endl;
//	cin >> num1;
//	cin >> num2;
//	cin >> num3;
//
//	if (num1 > num2)
//	{
//		if (num1 > num3)
//		{
//			cout << "小猪A最重" << endl;
//		}
//		else
//		{
//			cout << "小猪C最重" << endl;
//		}
//	}
//	else if(num2 > num3)
//	{
//		cout << "小猪B最重" << endl;
//	}
//	else
//	{
//		cout << "小猪C最重" << endl;
//	}
//
//	system("pause");
//	return 0;
//}



////三目运算符
//#include<iostream>
//using namespace std;
//
//int main()
//{
//	int a = 10;
//	int b = 20;
//	int c = 0;
//
//	c = a > b ? a : b;
//	cout << "c=" << c << endl;
//
//	//C++中三目运算符返回的是变量，可以继续赋值
//
//	(a > b ? a : b) = 100;
//	cout << "a=" << a << endl;
//	cout << "b=" << b << endl;
//
//	system("pause");
//	return 0;
//}



////switch语句
//#include<iostream>
//using namespace std;
//
//int main()
//{
//	//请给电影评分 
//	//10 ~ 9   经典   
//	// 8 ~ 7   非常好
//	// 6 ~ 5   一般
//	// 5分以下  烂片
//
//	int score = 0;
//	cout << "请给电影进行评分（1-10）：";
//	cin >> score;
//
//	switch (score)
//	{
//	case 10:
//	case 9:
//	{
//		cout << "经典" << endl;
//		break;
//	}
//	case 8:
//	case 7:
//	{
//		cout << "非常好" << endl;
//		break;
//	}
//	case 6 :
//	case 5 :
//	{
//		cout << "一般" << endl;
//		break;
//	}
//	default :
//	{
//		cout << "烂片" << endl;
//		break;
//	}
//	}
//
//	system("pause");
//	return 0;
//}

//
////循环结构--while循环语句
//#include<iostream>
//using namespace std;
//
//int main()
//{
//	int num = 0;
//	while (num < 10)
//	{
//		cout << num << endl;
//		num++;
//	}
//
//	system("pause");
//	return 0;
//}


////练习--猜数字游戏
//#include<iostream>
//#include<ctime>
//using namespace std;
//
//int main()
//{
//	srand((unsigned int)time(NULL));
//	int num1 = rand() % 100 + 1;
//	while (num1)
//	{
//		int num2 = 0;
//		cout << "请您输入一个数字：";
//		cin >> num2;
//
//		if (num2 > num1)
//		{
//			cout << "大了" << endl;
//		}
//		else if (num2 < num1)
//		{
//			cout << "小了" << endl;
//		}
//		else
//		{
//			cout << "恭喜您猜对了" << endl;
//			break;
//		}
//
//	}
//	system("pause");
//	return 0;
//}