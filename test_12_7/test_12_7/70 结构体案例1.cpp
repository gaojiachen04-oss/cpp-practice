#include<iostream>
#include<string>
using namespace std;

struct Student
{
	string name;
	int score;
};

struct Teacher
{
	string name;
	Student Stu[5];
};

void Ass(struct Teacher* Tea , int len)
{
	for (int i = 0; i < len; i++)
	{
		cout << "请输入第" << i + 1 << "个老师姓名：";
		cin >> Tea[i].name;
		for (int j = 0; j < 5; j++)
		{
			cout << "请输入第" << j + 1 << "个学生信息：";
			cin >> Tea[i].Stu[j].name;
			cin >> Tea[i].Stu[j].score;
		}
	}
	cout << endl;
};

void Print(const struct Teacher* Tea, int len)
{
	for (int i = 0; i < len; i++)
	{
		cout << "老师姓名：" << Tea[i].name << endl;
		for (int j = 0; j < 5; j++)
		{
			cout << "学生姓名：" << Tea[i].Stu[j].name << "学生分数：" << Tea[i].Stu[j].score << endl;
		}
		cout << endl;
	}
}

int main()
{

	Teacher Tea[3];
	int len = sizeof(Tea) / sizeof(Teacher);
	Ass(Tea, len);
	Print(Tea, len);

	system("pause");
	return 0;
}