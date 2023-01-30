#include<iostream>
using namespace std;

// 成员变量和成员函数是分开存储的
class EmptyClass {

};

class ClassWithMembers {

public:

	// 非静态成员变量属于类对象
	int a;

	// 静态成员变量不属于类对象
	static int b;

	// 非静态成员函数不属于类对象
	void func() {}

	// 静态成员函数不属于类对象
	static void staticFunc() {}

	ClassWithMembers() {
		a = 0;
	}

	ClassWithMembers(int a) {
		// this指针指向被调用的成员函数所属的对象
		this->a = a;
	}

	ClassWithMembers& addA(int n) {
		this->a += n;
		// this指向的时对象的本体
		return *this;
	}

	ClassWithMembers addAVal(int n) {
		this->a += n;
		return *this;
	}
};
int ClassWithMembers::b = 0;

int main() {

	EmptyClass ec;

	// 空对象占用内存空间为1
	// 编译器会给每个空对象分配一字节的空间是为了区分空对象占用内存的位置
	// 每个空对象有独一无二的内存地址
	cout << "Size of a empty class： " << sizeof(ec) << endl;

	ClassWithMembers cm;

	cout << "Size of a class with members: " << sizeof(cm) << endl;

	// this指针指向被调用的成员函数所属的对象
	// this指针隐含在每一个非静态成员函数内，可以直接使用不需要定义
	// this指针的用途：
	// 1. 形参和成员变量同名时可以使用this指针区分
	// 2. 使用return *this在类的非静态成员函数中返回对象本身
	ClassWithMembers cm1(18);
	cout << "cm1.a = " << cm1.a << endl;

	ClassWithMembers cm2(10);
	// 链式编程思想
	cm2.addA(1).addA(1);
	cm2.addAVal(1).addAVal(1);
	cout << "cm2.a = " << cm2.a << endl;

	system("pause");

	return 0;
}