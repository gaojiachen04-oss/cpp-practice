//#include<iostream>
//#include<string>
//using namespace std;
//
//struct Hero
//{
//	string name;
//	int age;
//	string Gender;
//};
//
//void BubbleSort(struct Hero* arr, int len)
//{
//	struct Hero temp;
//	for(int i = 0; i < len - 1; i++)
//	{
//		for(int j = 0; j < len - i - 1; j++)
//		{
//			if (arr[j].age > arr[j + 1].age)
//			{
//				temp = arr[j];
//				arr[j] = arr[j + 1];
//				arr[j + 1] = temp;
//			}
//		}
//	}
//}
//
//void Print(struct Hero* arr, int len)
//{
//	for (int i = 0; i < len; i++)
//	{
//		cout << "姓名：" << arr[i].name << "年龄：" << arr[i].age << "性别：" << arr[i].Gender << endl;
//	}
//}
//
//int main()
//{
//	Hero arr[5] =
//	{
//		{ "刘备",23,"男" },
//		{ "关羽",22,"男" },
//		{ "张飞",20,"男" },
//		{ "赵云",21,"男" },
//		{ "貂蝉",19,"女" }
//	};
//
//	int len = sizeof(arr) / sizeof(Hero);
//
//	BubbleSort(arr, len);
//	Print(arr, len);
//
//	system("pause");
//	return 0;
//}