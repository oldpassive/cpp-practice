#include<iostream>
using namespace std;
#include<string>

class Person
{
public:

	Person() {
		cout << "Construct Person." << endl;
	}

	// 虚函数
	// vfptr: virtual function pointer 虚函数（表）指针 -> vftable: virtual function table 虚函数表 
	virtual void say()
	{
		cout << "A person says something." << endl;
	}

	~Person()
	{
		cout << "Decontruct Person." << endl;
	}
};

// 抽象类：类中有纯虚函数
// 1. 无法实例化对象
// 2. 子类必须重写抽象类中的纯虚函数，否则子类也是抽象类
class Animal
{
public:

	Animal()
	{
		cout << "Constructor Animal." << endl;
	}

	// 父类指针析构时不会调用子类析构函数，如果子类中有堆区属性，会导致内存泄露
	/*
	~Animal()
	{
		cout << "Deconstruct Animal." << endl;
	}
	*/

	// 虚析构
	/*
	virtual ~Animal()
	{
		cout << "Virtual deconstruct Animal." << endl;
	}
	*/

	// 纯虚析构：需要声明实现
	virtual ~Animal() = 0;

	// 纯虚函数
	virtual void breath() = 0;
};

Animal::~Animal() {
	cout << "Override virtual deconstruct Animal." << endl;
}

class Man : public Person, public Animal
{
public:

	Man() {
		cout << "Construct Man." << endl;
		name = new string("Tom");
	}

	Man(string name) {
		cout << "Construct Man with name." << endl;
		this->name = new string(name);
	}

	void say()
	{
		cout << "A man says something." << endl;
	}

	void breath()
	{
		cout << "A man named " + *name + " breathes." << endl;
	}

	~Man()
	{
		if (name != NULL)
		{
			cout << "Decontruct Man." << endl;
			delete name;
			name = NULL;
		}
	}

	string* name;
};

class Woman : public Person, public Animal
{
public:

	Woman() {
		cout << "Construct Woman." << endl;
	}

	// 子类的虚函数表替换成子类的虚函数地址
	virtual void say()
	{
		cout << "A woman says something." << endl;
	}

	void breath()
	{
		cout << "A woman breathes." << endl;
	}

	~Woman()
	{
		cout << "Decontruct Woman." << endl;
	}
};

// 动态多态使用
// 父类指针/引用执行子类对象
void personSay(Person& person)
{
	person.say();
}

/*
int main() {

	// 动态多态
	// 1. 有继承关系
	// 2. 子类重写父类的虚函数
	Man man;
	personSay(man);
	Woman woman;
	personSay(woman);
	Person person;
	cout << "Person's size: " << sizeof(person) << endl;

	Animal* a = new Man;
	a->breath();
	delete a;
	Animal* b = new Woman;
	b->breath();
	delete b;

	system("pause");
	return 0;
}
*/