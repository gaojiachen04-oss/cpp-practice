//#include<iostream>
//#include<string>
//using namespace std;
//
//#define Max 1000
//
////打印菜单 
//void showMenu()
//{
//	cout << "**************************" << endl;
//	cout << "*****  1、添加联系人  ****" << endl;
//	cout << "*****  2、显示联系人  ****" << endl;
//	cout << "*****  3、删除联系人  ****" << endl;
//	cout << "*****  4、查找联系人  ****" << endl;
//	cout << "*****  5、修改联系人  ****" << endl;
//	cout << "*****  6、清空联系人  ****" << endl;
//	cout << "*****  0、退出通讯录  ****" << endl;
//	cout << "**************************" << endl;
//
//}
//
//struct Person
//{
//	string m_Name;
//	int m_Sex;
//	int m_Age;
//	string m_Phone;
//	string m_Addr;
//};
//
//struct Addressbooks
//{
//	struct Person personArray[Max];
//	int m_Size;
//};
//
//////添加联系人
////void addPerson(Addressbooks* abs)
////{
////	if (abs->m_Size == Max)
////	{
////		cout << "通讯录已满，无法添加！！！" << endl;
////		return;
////	}
////	else
////	{
////		cout << "请输入联系人信息：" << endl;
////		cout << "姓名：";
////		cin >> abs->personArray[abs->m_Size].m_Name;
////		cout << "性别：";
////		cin >> abs->personArray[abs->m_Size].m_Sex;
////		cout << "年龄：";
////		cin >> abs->personArray[abs->m_Size].m_Age;
////		cout << "电话：";
////		cin >> abs->personArray[abs->m_Size].m_Phone;
////		cout << "住址：";
////		cin >> abs->personArray[abs->m_Size].m_Addr;
////
////		abs->m_Size++;
////
////		system("pause");
////		system("cls");
////	}
////}
//
////添加联系人
//void addPerson(Addressbooks* abs)
//{
//	if (abs->m_Size == Max)
//	{
//		cout << "通讯录已满，无法添加！！！" << endl;
//		return;
//	}
//	else
//	{
//		string name;
//		cout << "请输入姓名：";
//		cin >> name;
//		abs->personArray[abs->m_Size].m_Name = name;
//
//		cout << "请输入性别：" << endl;
//		cout << "1 --- 男" << endl;
//		cout << "2 --- 女" << endl;
//
//		int sex = 0;
//
//		while (true)
//		{
//			cin >> sex;
//			if (sex == 1 || sex == 2)
//			{
//				abs->personArray[abs->m_Size].m_Sex = sex;
//				/*if (sex == 1)
//				{
//					abs->personArray[abs->m_Size].m_Sex = "男";
//				}
//				else
//				{
//					abs->personArray[abs->m_Size].m_Sex = "女";
//				}*/
//				break;
//			}
//			cout << "输入错误，请重新输入：";
//		}
//
//		int age;
//		cout << "请输入年龄：";
//		while (true)
//		{
//			cin >> age;
//			if (age > 0 && age < 123)
//			{
//				abs->personArray[abs->m_Size].m_Age = age;
//				break;
//			}
//			cout << "输入错误，请重新输入：";
//		}
//
//		string phone;
//		cout << "请输入电话：";
//		cin >> phone;
//		abs->personArray[abs->m_Size].m_Phone = phone;
//
//		string addr;
//		cout << "请输入地址：";
//		cin >> addr;
//		abs->personArray[abs->m_Size].m_Addr = addr;
//
//		abs->m_Size++;
//		system("pause");
//		system("cls");//清屏操作
//	}
//}
//
////显示联系人
//void showPerson(Addressbooks* abs)
//{
//	if (abs->m_Size == 0)
//	{
//		cout << "当前记录为空" << endl;
//	}
//	else
//	{
//		for (int i = 0; i < abs->m_Size; i++)
//		{
//			cout << "姓名：" << abs->personArray[i].m_Name <<
//				"  性别：" << (abs->personArray[i].m_Sex == 1 ? "男" : "女") <<
//				"  年龄：" << abs->personArray[i].m_Age <<
//				"  电话：" << abs->personArray[i].m_Phone <<
//				"  地址：" << abs->personArray[i].m_Addr << endl;
//		}
//	}
//	system("pause");
//	system("cls");
//}
//
//int isExist(Addressbooks* abs, string name)
//{
//	int a = 0;
//	a = abs->m_Size;
//
//	for (int i = 0; i < abs->m_Size; i++)
//	{
//		if (abs->personArray[i].m_Name == name)
//		{
//			return i;
//		}
//	}
//	return -1;
//}
//
////删除联系人
//void deletePerson(Addressbooks* abs)
//{
//	cout << "请输入要删除人的姓名：";
//	string name;
//	cin >> name;
//
//	int ret = isExist(abs, name);
//
//	if (ret == -1)
//	{
//		cout << "查无此人" << endl;
//	}
//	else
//	{
//		for (int i = ret; i < abs->m_Size; i++)
//		{
//			abs->personArray[i] = abs->personArray[i + 1];
//		}
//
//		abs->m_Size--;
//
//		cout << "删除成功" << endl;
//	}
//
//	system("pause");
//	system("cls");
//}
//
////查找指定联系人信息
//void findPerson(Addressbooks* abs)
//{
//	cout << "请输入要查找人的姓名：";
//	string name;
//	cin >> name;
//
//	int ret = isExist(abs, name);
//
//	if (ret == -1)
//	{
//		cout << "查无此人" << endl;
//	}
//	else
//	{
//		cout << "姓名：" << abs->personArray[ret].m_Name <<
//			"  性别：" << (abs->personArray[ret].m_Sex == 1 ? "男" : "女") <<
//			"  年龄：" << abs->personArray[ret].m_Age <<
//			"  电话：" << abs->personArray[ret].m_Phone <<
//			"  地址：" << abs->personArray[ret].m_Addr << endl;
//	}
//
//	system("pause");
//	system("cls");
//}
//
////修改指定联系人信息
//void modifyPerson(Addressbooks* abs)
//{
//	cout << "请输入要修改人的姓名：";
//	string name;
//	cin >> name;
//
//	int ret = isExist(abs, name);
//
//	if (ret == -1)
//	{
//		cout << "查无此人" << endl;
//	}
//	else
//	{
//		//姓名
//		string name1;
//		cout << "请输入姓名：";
//		cin >> name1;
//		abs->personArray[ret].m_Name = name1;
//
//		//性别
//		cout << "请输入性别：" << endl;
//		cout << "1 --- 男" << endl;
//		cout << "2 --- 女" << endl;
//
//		int sex = 0;
//
//		while (true)
//		{
//			cin >> sex;
//			if (sex == 1 || sex == 2)
//			{
//				abs->personArray[ret].m_Sex = sex;
//				break;
//			}
//			cout << "输入错误，请重新输入：";
//		}
//
//		//年龄
//		int age;
//		cout << "请输入年龄：";
//		while (true)
//		{
//			cin >> age;
//			if (age > 0 && age < 123)
//			{
//				abs->personArray[ret].m_Age = age;
//				break;
//			}
//			cout << "输入错误，请重新输入：";
//		}
//
//		//电话
//		string phone;
//		cout << "请输入电话：";
//		cin >> phone;
//		abs->personArray[ret].m_Phone = phone;
//
//		//地址
//		string addr;
//		cout << "请输入地址：";
//		cin >> addr;
//		abs->personArray[ret].m_Addr = addr;
//
//		cout << "修改成功" << endl;
//	}
//
//	system("pause");
//	system("cls");
//}
//
////清空联系人
//void cleanPerson(Addressbooks* abs)
//{
//	abs->m_Size = 0;
//	cout << "通讯录已清空" << endl;
//
//	system("pause");
//	system("cls");
//}
//
//
//int main()
//{
//	int select = 0;
//	Addressbooks abs;
//	abs.m_Size = 0;
//
//	while (1)
//	{
//		showMenu();
//		cout << "请输入选项：";
//		cin >> select;
//
//		switch (select)
//		{
//		case 1:
//			addPerson(&abs);//添加联系人
//			break;
//		case 2:
//			showPerson(&abs);//显示联系人
//			break;
//		case 3:
//			deletePerson(&abs);//删除联系人
//			break;
//		case 4:
//			findPerson(&abs);//查找联系人
//			break;
//		case 5:
//			modifyPerson(&abs);//修改联系人
//			break;
//		case 6:
//			cleanPerson(&abs);//清空联系人
//			break;
//		case 0:
//			cout << "欢迎下次使用" << endl;
//			system("pause");
//			return 0;
//		default:
//			cout << "没有该选项，请重新输入" << endl;
//		}
//	}
//
//	system("pause");
//	return 0;
//}