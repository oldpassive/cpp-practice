#include<iostream>
using namespace std;

// 静态成员
class StaticMember {

public:
	// 静态成员函数
	// 1. 所有对象共享一个函数
	// 2. 静态成员函数只能访问静态成员变量
	static void publicStaticFunc()
	{
		s_m_a = 300;
		// 静态成员函数无法访问非静态成员变量，原因在于无法区分变量所归属的对象
		// m_a = 100;
		cout << "Call public static function." << endl;
	}

	// 静态成员变量 
	// 1. 所有对象共享一份数据
	// 2. 编译阶段分配内存（全局区）
	// 3. 类内声明类外初始化
	static int s_m_a;

	int m_a;

private:
	static int s_m_b;

	static void prvateStaticFunc() {
		cout << "Call private static function." << endl;
	}
};

int StaticMember::s_m_a = 100;
int StaticMember::s_m_b = 300;

void staticMemberTest() {
	// 1. 通过对象访问静态成员
	StaticMember m1;
	cout << m1.s_m_a << endl;
	StaticMember m2;
	m2.s_m_a = 200;
	cout << m2.s_m_a << endl;
	m1.publicStaticFunc();
	// 2. 通过类名访问静态成员
	cout << StaticMember::s_m_a << endl;
	StaticMember::publicStaticFunc();
}

/*
int main() {

	staticMemberTest();

	system("pause");
	return 0;
}
*/