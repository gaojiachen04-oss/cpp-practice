//#include<iostream>
//using namespace std;
//
//int main()
//{
//	int num1 = 100;
//	int num2 = 0;
//
//	do
//	{
//		int a = 0;
//		int b = 0;
//		int c = 0;
//
//		num2 = num1;
//		a = num2 % 10;
//		num2 /= 10;
//		b = num2 % 10;
//		num2 /= 10;
//		c = num2 % 10;
//		if (a * a * a + b * b * b + c * c * c == num1)
//		{
//			cout << num1 << endl;
//		}
//		num1++;
//		
//	} while (num1 < 1000);
//	
//	system("pause");
//	return 0;
//}
//
//
////优化
//#include<iostream>
//using namespace std;
//
//int main()
//{
//	int num = 100;
//
//	do
//	{
//		int a = 0;
//		int b = 0;
//		int c = 0;
//
//		a = num % 10;
//		b = num / 10 % 10;
//		c = num / 100;
//
//		if (a * a * a + b * b * b + c * c * c == num)
//		{
//			cout << num << endl;
//		}
//		num++;
//
//	} while (num < 1000);
//
//	system("pause");
//	return 0;
//}