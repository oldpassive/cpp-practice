#include<iostream>
using namespace std;

class BasePage
{
public:

	BasePage()
	{
		b_m = 3;
		cout << "BasePage3 Constructor" << endl;
	}

	int b_m;
};

class BasePage1 : virtual public BasePage
{
public:

	BasePage1()
	{
		m = 0;
		pub_m = 0;
		pro_m = 0;
		pri_m = 0;
		cout << "BasePage1 Constructor" << endl;
	}

	~BasePage1()
	{
		cout << "BasePage1 Deconstructor" << endl;
	}

	void header() {
		cout << "Base1 Header" << endl;
	}

	void header(int width) {
		cout << "Base1 Header with width" << endl;
	}

	static void func() {
		cout << "BasePage1 Static Function" << endl;
	}

	static void func(int i) {
		cout << "BasePage1 Static Function(int i)" << endl;
	}

	int pub_m;

	static int static_m;

	int m;

protected:

	int pro_m;

private:

	int pri_m;
};

int BasePage1::static_m = 0;

class BasePage2 : virtual public BasePage
{
public:

	BasePage2()
	{
		m = 2;
		cout << "BasePage2 Constructor" << endl;
	}

	int m;
};

// 继承可以减少重复代码
// class 子类（派生类）: 父类（基类）
// 公有继承
class JavaPage : public BasePage1, public BasePage2
{
public:

	JavaPage()
	{
		m = 1;
		cout << "JavaPage Constructor" << endl;
	}

	~JavaPage()
	{
		cout << "JavaPage Deconstructor" << endl;
	}

	void header() {
		cout << "Java Header" << endl;
	}

	static void func() {
		cout << "JavaPage Static Function" << endl;
	}

	void content()
	{
		cout << "Spring" << endl;
	}

	static int static_m;

	int m;
};

int JavaPage::static_m = 1;

// 保护继承：父类中公有权限成员变成子类保护权限成员
class PythonPage : protected BasePage1
{
public:
	void content()
	{
		cout << "Django" << endl;
	}
};

// 私有继承：父类中公有和保护权限成员变成子类私有权限成员
class CppPage : private BasePage1
{
public:
	void content()
	{
		cout << "Cpp" << endl;
	}
};

/*
int main()
{

	JavaPage java;

	java.header();
	java.BasePage1::header();
	// 子类出现和父类同名静态成员函数时会隐藏父类中所有的同名成员函数，需要加作用域访问父类成员函数
	java.BasePage1::header(100);

	java.content();

	cout << "Static Member By Object: " << java.static_m << endl;
	cout << "Base1 Static Member By Object: " << java.BasePage1::static_m << endl;
	cout << "Static Member By Class: " << JavaPage::static_m << endl;
	cout << "Base1 Static Member By Class: " << JavaPage::BasePage1::static_m << endl;
	java.func();
	java.BasePage1::func();
	java.BasePage1::func(1);
	JavaPage::func();
	JavaPage::BasePage1::func();
	JavaPage::BasePage1::func(1);

	cout << "Base1.m = " << java.BasePage1::m << endl;
	cout << "Base2.m = " << java.BasePage2::m << endl;

	java.BasePage1::b_m = 4;
	java.BasePage2::b_m = 5;
	cout << "Base1.b_m = " << java.BasePage1::b_m << endl;
	cout << "Base2.b_m = " << java.BasePage2::b_m << endl;

	// Developer Command: cl /d1 reportSingleClassLayout ClassName FileName
	cout << "Size of Java Page: " << sizeof(java) << endl;

	PythonPage python;
	// python.header();
	python.content();

	CppPage cpp;
	// cpp.header();
	cpp.content();

	system("pause");
	return 0;
}
*/