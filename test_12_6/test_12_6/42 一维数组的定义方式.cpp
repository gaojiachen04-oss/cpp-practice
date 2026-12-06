//#include<iostream>
//using namespace std;
//
//int main()
//{
//	//定义方式1
//	//数据类型 数组名[元素个数];
//	int arr[3];
//
//	arr[0] = 10;
//	arr[1] = 9;
//	arr[2] = 8;
//
//	for (int i = 0; i < 3; i++)
//	{
//		cout << arr[i] << endl;
//	}
//
//	//定义方式2
//	//数据类型 数组名[元素个数] =  {值1，值2 ，值3 ...};
//	//如果{}内不足10个数据，剩余数据用0补全
//	int arr1[5] = { 10,9,8 };
//
//	for (int i = 0; i < 5; i++)
//	{
//		cout << arr1[i] << endl;
//	}
//
//	//定义方式3
//	//数据类型 数组名[] =  {值1，值2 ，值3 ...};
//	int arr2[] = { 10,9,8,7,6 };
//
//	for (int i = 0; i < 5; i++)
//	{
//		cout << arr2[i] << endl;
//	}
//
//	system("pause");
//	return 0;
//}