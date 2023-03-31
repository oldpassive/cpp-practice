#include<iostream>
using namespace std;
#include<string>

/*
	C++编译器会为一个类添加4个函数：
	1. 默认构造函数（无参数，函数体为空）
	2. 默认析构函数（无参数，函数体为空）
	3. 默认拷贝构造函数（拷贝属性）
	4. 赋值运算符operator=（拷贝属性）
*/
class NumColl
{
	friend ostream& operator<<(ostream& cout, NumColl& nc);

public:

	// 成员函数重载加号
	/*
	NumColl operator+(NumColl& nc)
	{
		NumColl temp;
		temp.a = this->a + nc.a;
		temp.b = this->b + nc.b;
		return temp;
	}
	*/
	// 因为无法实现cout在左侧，所以一般不会利用成员函数重载<<运算符

	int a;
	int b;
	int* c;

	NumColl()
	{
		a = 0;
		b = 0;
		c = 0;
		num = 0;
	}

	NumColl(int c)
	{
		a = 0;
		b = 0;
		this->c = new int(c);
		num = 0;
	}

	~NumColl()
	{
		if (c != NULL)
		{
			delete c;
			c = NULL;
		}
	}

	// 重载赋值运算符
	NumColl& operator=(NumColl& nc)
	{
		// 浅拷贝
		// c = nc.c;

		// 深拷贝
		// 释放内存
		if (c != NULL) {
			delete c;
			c = NULL;
		}
		c = new int(*nc.c);
		// 返回对象本身
		return *this;
	}

	// 重载关系运算符
	bool operator==(NumColl& nc) {
		if (this->a == nc.a && this->b == nc.b && this->c == nc.c && this->num == nc.num) {
			return true;
		}
		return false;
	}

	bool operator!=(NumColl& nc) {
		if (this->a == nc.a && this->b == nc.b && this->c == nc.c && this->num == nc.num) {
			return false;
		}
		return true;
	}

	// 仿函数：重载函数调用运算符
	void operator()(string s)
	{
		cout << s << endl;
	}

	int operator()(int m, int n)
	{
		return m + n;
	}

private:
	int num;
};

// 全局函数重载加号
NumColl operator+(NumColl& nc1, NumColl& nc2)
{
	NumColl temp;
	temp.a = nc1.a + nc2.a;
	temp.b = nc1.b + nc2.b;
	return temp;
}

NumColl operator+(NumColl& nc1, int num2)
{
	NumColl temp;
	temp.a = nc1.a + num2;
	temp.b = nc1.b + num2;
	return temp;
}

// 全局函数重载左移运算符
ostream& operator<<(ostream& cout, NumColl& nc) {
	cout << "a = " << nc.a << " b = " << nc.b;
	return cout;
}

/*
int main()
{
	NumColl nc1;
	nc1.a = 10;
	nc1.b = 10;
	NumColl nc2;
	nc2.a = 10;
	nc2.b = 10;
	NumColl nc3 = nc1 + nc2;
	// 成员函数重载本质调用
	// NumColl nc3 = nc1.operator+(nc2);
	// 全局函数重载本质调用
	// NumColl nc3 = operator+(nc1, nc2);
	cout << nc3.a << endl;
	cout << nc3.b << endl;
	// 运算符重载可以实现函数重载
	// 内置数据类型不可以进行运算符重载
	NumColl nc4 = nc1 + 100;
	cout << nc4.a << endl;
	cout << nc4.b << endl;

	cout << nc1 << endl;

	NumColl nc5(18);
	NumColl nc6(20);
	NumColl nc7(30);
	// 赋值操作
	nc7 = nc6 = nc5;
	cout << "nc5.c = " << *nc5.c << endl;
	cout << "nc6.c = " << *nc6.c << endl;
	cout << "nc7.c = " << *nc7.c << endl;

	int a = 10;
	int b = 20;
	int c = 30;
	c = b = a;
	cout << "a = " << a << endl;
	cout << "b = " << b << endl;
	cout << "c = " << c << endl;

	cout << (nc5 == nc6) << endl;
	cout << (nc5 != nc6) << endl;

	nc5("Hello World");
	cout << nc5(10, 10) << endl;
	// 匿名函数对象
	cout << NumColl()(100, 100) << endl;

	system("pause");
	return 0;
}
*/