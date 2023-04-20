#include<iostream>
using namespace std;

template <typename T>
void templateSwap(T& a, T& b)
{
	T temp = a;
	a = b;
	b = temp;
}

template<class T>
void templateFunc()
{
	cout << "Call template function." << endl;
}

int main()
{
	int a = 10;
	int b = 20;

	// 1.自动类型推导：必须推导出一致的类型
	templateSwap(a, b);
	cout << "a = " << a << endl;
	cout << "b = " << b << endl;

	// 2.显式指定类型：必须指定类型
	templateSwap<int>(a, b);
	cout << "a = " << a << endl;
	cout << "b = " << b << endl;
	templateFunc<int>();

	system("pause");
	return 0;
}