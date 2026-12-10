//#include<iostream>
//#include<string>
//using namespace std;
////成员属性设置私有
////1、可以自己控制读写权限
//
//class Person
//{
//public:
//	//设置姓名
//	void setName(string name)
//	{
//		m_Name = name;
//	}
//
//	//获取姓名
//	string getName()
//	{
//		return m_Name;
//	}
//
//	//获取年龄
//	int getAge()
//	{
//		return m_Age;
//	}
//
//	//设置偶像
//	void setIdol(string idol)
//	{
//		m_Idol = idol;
//	}
//
//private:
//	string m_Name;//姓名 可读可写
//	int m_Age = 18;//年龄 只读
//	string m_Idol;//偶像 只写
//};
//int main()
//{
//	Person p;
//
//	//姓名设置
//	p.setName("张三");
//	//获取姓名
//	cout << "姓名：" << p.getName() << endl;
//
//	//年龄设置
//	//p.setAge(20);
//	//p.m_Age = 20;
//	//获取年龄
//	cout << "年龄：" << p.getAge() << endl;
//
//	//偶像设置
//	p.setIdol("薛之谦");
//	//获取偶像
//	//cout << "偶像：" << p.m_Idol << endl;//只写属性，不可以读取
//
//	system("pause");
//	return 0;
//}


////2、对于写可以检测数据有效性
//#include<iostream>
//using namespace std;
//
//class Person
//{
//public:
//	//获取年龄
//	int getAge()
//	{
//		return m_Age;
//	}
//
//	//设置年龄
//	void setAge(int age)
//	{
//		if (age < 0 || age > 150) {
//			cout << "年龄输入有误，请重新输入：" ;
//			cin >> age;
//		}
//		m_Age = age;
//	}
//private:
//	int m_Age = 18;//年龄 可读可写（年龄必须在0-150之间）
//};
//
//int main()
//{
//	Person p;
//
//	//年龄设置
//	p.setAge(160);
//	
//	//获取年龄
//	cout << "年龄：" << p.getAge() << endl;
//
//	system("pause");
//	return 0;
//}