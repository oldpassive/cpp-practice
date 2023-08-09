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

int main() {

	negateTest();
	plusTest();
	greaterTest();

	system("pause");
	return 0;
}