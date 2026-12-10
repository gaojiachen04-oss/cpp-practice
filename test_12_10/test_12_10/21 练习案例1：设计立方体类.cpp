//#include<iostream>
//using namespace std;
//
//class Cube
//{
//public:
//	//设置长度
//	void setL(int l)
//	{
//		m_L = l;
//	}
//	//获取长度
//	int getL()
//	{
//		return m_L;
//	}
//
//	//设置高度
//	void setH(int h)
//	{
//		m_H = h;
//	}
//	//获取高度
//	int getH()
//	{
//		return m_H;
//	}
//	//设置宽度
//	void setW(int w)
//	{
//		m_W = w;
//	}
//	//获取宽度
//	int getW()
//	{
//		return m_W;
//	}
//
//
//	int calculateS()
//	{
//		return 2 * m_L + 2 * m_H + 2 * m_W;//求面积
//	}
//	int calculateV()
//	{
//		return m_L * m_H * m_W;//求体积
//	}
//
//	//利用成员函数判断两个立方体是否相等
//	bool isSameByClass(Cube& c)
//	{
//		if (m_L == c.getL() && m_W == c.getW() && m_H == c.getH())
//		{
//			return true;
//		}
//		return false;
//	}
//
//private:
//	int m_L;
//	int m_H;
//	int m_W;
//};
//
////利用全局函数判断两个立方体是否相等
//bool isSame(Cube &c1, Cube &c2)
//{
//	if (c1.getL() == c2.getL() && c2.getW() == c2.getW() && c1.getH() == c2.getH())
//	{
//		return true;
//	}
//	return false;
//}
//
//int main()
//{
//	Cube c1;
//	c1.setL(10);
//	c1.setW(10);
//	c1.setH(10);
//
//	cout << "c1的面积为：" << c1.calculateS() << endl;
//	cout << "c1的体积为：" << c1.calculateV() << endl;
//
//	Cube c2;
//	c2.setL(10);
//	c2.setW(10);
//	c2.setH(10);
//
//	//利用全局函数判断
//	cout << "全局函数判断结果为：";
//	bool ret = isSame(c1, c2);
//	if (ret)
//	{
//		cout << "c1和c2是相等的" << endl;
//	}
//	else
//	{
//		cout << "c1和c2是不相等的" << endl;
//	}
//
//	//利用成员函数判断
//	cout << "成员函数判断结果为：";
//	ret = c1.isSameByClass(c2);
//	if (ret)
//	{
//		cout << "c1和c2是相等的" << endl;
//	}
//	else
//	{
//		cout << "c1和c2是不相等的" << endl;
//	}
//
//	system("pause");
//	return 0;
//}