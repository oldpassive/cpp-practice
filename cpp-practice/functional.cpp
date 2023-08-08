#include<iostream>
using namespace std;
#include<functional>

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

int main() {

	negateTest();
	plusTest();

	system("pause");
	return 0;
}