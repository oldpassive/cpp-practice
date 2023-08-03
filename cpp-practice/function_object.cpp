#include <iostream>
using namespace std;
#include <string>
#include <vector>
#include <algorithm>

/*
	函数对象（仿函数）
	函数对象可以像普通函数一样调用，可以有参数，可以有返回值
	函数对象超出普通函数的概念，可以有自己的状态
	函数对象可以作为参数传递
*/
class CustomAdd
{
public:
	int operator()(int v1, int v2)
	{
		return v1 * v2;
	}
};

void customAddTest()
{
	CustomAdd customAdd;
	cout << customAdd(10, 10) << endl;
}

class CustomPrint
{
public:

	CustomPrint()
	{
		this->count = 0;
	}

	void operator()(string test)
	{
		cout << test << endl;
		this->count++;
	}

	int count;
};

void customPrintTest()
{
	CustomPrint customPrint;
	customPrint("Hello world");
	customPrint("Hello world");
	customPrint("Hello world");
	customPrint("Hello world");

	cout << "Call customPrint count: " << customPrint.count << endl;
}

void doCustomPrint(CustomPrint& cp, string test)
{
	cp(test);
}

void doCustomPrintTest()
{
	CustomPrint customPrint;
	doCustomPrint(customPrint, "Hello C++");
}

class GreaterFive
{
public:
	bool operator()(int val)
	{
		return val > 5;
	}
};

void oneElementPredicateTest()
{
	vector<int> v;
	for (int i = 0; i < 10; i++)
	{
		v.push_back(i);
	}
	vector<int>::iterator it = find_if(v.begin(), v.end(), GreaterFive());
	if (it == v.end()) cout << "Not found" << endl;
	else cout << "Found: " << *it << endl;
}

int main()
{
	customAddTest();
	customPrintTest();
	doCustomPrintTest();
	oneElementPredicateTest();

	system("pause");
	return 0;
}