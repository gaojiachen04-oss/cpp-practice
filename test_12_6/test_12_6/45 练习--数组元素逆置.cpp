////写法一
//#include<iostream>
//using namespace std;
//
//int main()
//{
//	int arr[5] = { 7,2,10,4,1 };
//	int sz = sizeof(arr) / sizeof(arr[0]);
//
//	for (int i = 0; i < sz / 2; i++)
//	{
//		int z = 0;
//		z = arr[i];
//		arr[i] = arr[sz - i - 1];
//		arr[sz - i -1] = z;
//	}
//
//	for (int j = 0; j < sz; j++)
//	{
//		cout << arr[j] << " ";
//	}
//
//	cout << endl;
//
//	system("pause");
//	return 0;
//}


////写法二
//#include<iostream>
//using namespace std;
//
//int main()
//{
//	int arr[5] = { 7,2,10,4,1 };
//	int start = 0;
//	int end = sizeof(arr) / sizeof(arr[0]) - 1;
//
//	while (start < end)
//	{
//		int temp = arr[start];
//		arr[start] = arr[end];
//		arr[end] = temp;
//		start++;
//		end--;
//	}
//
//	for (int j = 0; j < 5; j++)
//	{
//		cout << arr[j] << endl;
//	}
//
//	system("pause");
//	return 0;
//}