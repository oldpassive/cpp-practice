#include<iostream>
using namespace std;
#include<functional>
#include<vector>
#include<algorithm>

// 内建函数对象
// 算术仿函数
// 一元仿函数
// negate: 取反仿函数
void negateTest()
{
	negate<int>n;
	cout << n(50) << endl;
}

// 二元仿函数
// plus: 加法
void plusTest()
{
	plus<int>p;
	cout << p(10, 20) << endl;
}

// 关系仿函数
// greater: 大于
void greaterTest()
{
	vector<int>v;
	v.push_back(10);
	v.push_back(30);
	v.push_back(40);
	v.push_back(20);
	v.push_back(50);
	sort(v.begin(), v.end(), greater<int>());
	for (vector<int>::iterator it = v.begin(); it != v.end(); it++)
	{
		cout << *it << " ";
	}
	cout << endl;
}

// 逻辑仿函数
// logical_not: 逻辑非
void logicalNotTest()
{
	vector<bool> v;
	v.push_back(true);
	v.push_back(false);
	v.push_back(true);
	v.push_back(false);
	for (vector<bool>::iterator it = v.begin(); it != v.end(); it++)
	{
		cout << *it << " ";
	}
	cout << endl;
	// 将v搬运到v2并执行取反操作
	vector<bool> v2;
	v2.resize(v.size());
	transform(v.begin(), v.end(), v2.begin(), logical_not<bool>());
	for (vector<bool>::iterator it = v2.begin(); it != v2.end(); it++)
	{
		cout << *it << " ";
	}
	cout << endl;
}

/*
int main() {

	negateTest();
	plusTest();
	greaterTest();
	logicalNotTest();

	system("pause");
	return 0;
}
*/