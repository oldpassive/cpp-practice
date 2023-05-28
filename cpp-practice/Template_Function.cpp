#include<iostream>
using namespace std;
#include<string>
#include"template_header_class.hpp"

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

int intAdd(int a, int b)
{
	return a + b;
}

template<class T>
T templateAdd(T a, T b)
{
	return a + b;
}

void printFunc(int a, int b)
{
	cout << "Call print function." << endl;
}

template<class T>
void printFunc(T a, T b)
{
	cout << "Call print template." << endl;
}

template<class T>
void printFunc(T a, T b, T c)
{
	cout << "Call print overload template." << endl;
}

template<class T>
bool templateCompare(T& a, T& b)
{
	if (a == b)
	{
		return true;
	}
	else
	{
		return false;
	}
}

class Person
{
public:

	Person(string name, int age)
	{
		this->name = name;
		this->age = age;
	}

	string name;
	int age;
};

// 具体化实现会优先调用
template<> bool templateCompare(Person& p1, Person& p2)
{
	if (p1.name == p2.name && p1.age == p2.age)
	{
		return true;
	}
	else
	{
		return false;
	}
}

template<class NameType, class AgeType = int>
class TemplatePerson;

template<class T1, class T2>
void printTemplatePersonFriendTwo(TemplatePerson<T1, T2> p)
{
	cout << "Implementation outside the class -" << " Name: " << p.name << " Age: " << p.age << endl;
}

// 类模板
template<class NameType, class AgeType = int>
class TemplatePerson
{
	// 全局函数类内实现
	friend void printTemplatePersonFriendOne(TemplatePerson<NameType, AgeType> p)
	{
		cout << "Name: " << p.name << " Age: " << p.age << endl;
	}

	// 全局函数类外实现
	// 需要添加空模板参数列表
	// 需要让编译器知道类外实现
	friend void printTemplatePersonFriendTwo<>(TemplatePerson<NameType, AgeType> p);

public:
	TemplatePerson(NameType name, AgeType age)
	{
		this->name = name;
		this->age = age;
	}

	void printInfo()
	{
		cout << "Name: " << this->name << " Age: " << this->age << endl;
	}

	TemplatePerson();

	void printAge();

	NameType name;
	AgeType age;
};

// 类模板构造函数类外实现
template<class T1, class T2>
TemplatePerson<T1, T2>::TemplatePerson()
{
	this->name = "Sam";
	this->age = 1;
}

// 类模板成员函数类外实现
template<class T1, class T2>
void TemplatePerson<T1, T2>::printAge()
{
	cout << this->age << endl;
}

class ClassOne
{
public:

	void printClassOne()
	{
		cout << "Class one print..." << endl;
	}
};

class ClassTwo
{
public:

	void printClassTwo()
	{
		cout << "Class two print..." << endl;
	}
};

template<class T>
class TemplateClass
{
public:

	T obj;

	// 类模板中的成员函数
	void funcOne()
	{
		obj.printClassOne();
	}

	void funcTwo()
	{
		obj.printClassTwo();
	}
};

void printTemplatePersonOne(TemplatePerson<string, int>& p)
{
	p.printInfo();
}

template<class T1, class T2>
void printTemplatePersonTwo(TemplatePerson<T1, T2>& p)
{
	p.printInfo();
	cout << "T1 type: " << typeid(T1).name() << endl;
	cout << "T2 type: " << typeid(T2).name() << endl;
}

template<class T>
void pringTemplatePersonThree(T& p)
{
	p.printInfo();
	cout << "T type: " << typeid(T).name() << endl;
}

// 类模板与继承
template<class T>
class TemplateBase
{
	T m;
};

// 当子类继承的父类为类模板时，子类在声明时必须指出父类中T的类型
// 如不指定，编译器将无法为子类分配内存
class TemplateSonOne : public TemplateBase<int>
{

};

// 子类需要灵活指定父类中的T类型时，可以将子类也变为类模板
template<class T1, class T2>
class TemplateSonTwo : public TemplateBase<T2>
{
	T1 obj;
};

/*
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

	// 隐式类型转换
	char c = 'c';
	cout << intAdd(a, c) << endl;
	cout << templateAdd<int>(a, c) << endl;

	// 同名普通函数和函数模板的调用规则
	// 1. 优先调用普通函数，即使普通函数没有实现也会调用普通函数
	printFunc(a, b);
	// 2. 可以通过空模板参数列表强制调用函数模板
	printFunc<>(a, b);
	// 3. 函数模板可以发生函数重载
	printFunc(a, b, 100);
	// 4. 当函数模板可以产生更好的匹配时优先调用函数模板
	char d = 'd';
	printFunc(c, d);

	bool ret = templateCompare(a, b);
	if (ret)
	{
		cout << "a == b" << endl;
	}
	else
	{
		cout << "a != b" << endl;
	}

	Person p1("Tom", 3);
	Person p2("Tom", 3);

	bool ret1 = templateCompare(p1, p2);
	if (ret1)
	{
		cout << "p1 == p2" << endl;
	}
	else
	{
		cout << "p1 != p2" << endl;
	}

	// 类模板与函数模板的区别
	// 1. 类模板没有自动类型推导的使用方式
	TemplatePerson<string, int> tp("Jerry", 3);
	tp.printInfo();
	// 2. 类模板在参数列表中可以有默认参数
	TemplatePerson<string> tp2("Miller", 29);
	tp2.printInfo();
	// 类模板中成员函数在调用时才创建
	TemplateClass<ClassOne> tc;
	tc.funcOne();
	// tc.funcTwo();

	// 类模版对象做函数参数
	// 1. 指定传入类型（常用）
	TemplatePerson<string, int>p("Green", 35);
	printTemplatePersonOne(p);
	// 2. 参数模版化
	printTemplatePersonTwo(p);
	// 3. 类模版化
	pringTemplatePersonThree(p);


	TemplateSonOne s1;
	TemplateSonTwo<int, char> s2;

	TemplatePerson<string, int> tp1;
	tp1.printAge();

	TemplateHeaderClass<string, int> thc("Davis", 30);
	thc.printInfo();

	printTemplatePersonFriendOne(tp);
	printTemplatePersonFriendTwo(tp);

	system("pause");
	return 0;
}
*/