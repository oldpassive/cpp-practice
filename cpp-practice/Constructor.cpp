#include<iostream>
using namespace std;

class Constructor {

public:

	// 构造函数：用于在创建对象时为对象赋值执行初始化
	// 编译器自动调用一次
	// 编译器默认提供空实现的构造函数
	// 无返回值且不写void
	// 函数名称与类名相同
	// 可以有参数可以发生重载
	// 编译器默认会为一个类添加三个函数：无参函数体为空的默认构造函数、无参函数体为空的默认析构函数、对属性进行拷贝的默认拷贝函数
	// 用户定义了有参构造函数情况下，编译器不再提供默认无参构造函数，会提供默认拷贝函数
	// 用户定义了拷贝构造函数情况下，编译器不再提供任何默认构造函数

	// 无参构造/默认构造函数
	// 普通构造
	Constructor() {
		attr = 0;
		cout << "Call constructor without parameter" << endl;
	}

	// 有参构造
	// 普通构造
	Constructor(int i) {
		attr = i;
		cout << "Call constructor with parameter" << endl;
	}

	// 拷贝构造
	Constructor(const Constructor& c) {
		attr = c.attr;
		cout << "Call copy constructor" << endl;
	}

	// 析构函数：用于在对象销毁前系统自动调用执行清理工作
	// 编译器自动调用一次
	// 编译器默认提供空实现的析构函数
	// 无返回值且不写void
	// 函数名称为类名前加符号~
	// 不可以有参数不可以发生重载
	~Constructor() {
		cout << "Destructor" << endl;
	}

	int attr;
};

void test() {
	// 构造函数调用

	// 括号法

	// 默认构造函数调用 
	// 编译器会认为 Constructor constructor() 是函数声明而非对象创建
	Constructor constructor0;
	// 有参构造函数调用
	Constructor constructor1(10);
	// 拷贝构造函数调用
	Constructor constructor2(constructor1);
	cout << "constructor1.attr = " << constructor1.attr << endl;
	cout << "constructor2.attr = " << constructor2.attr << endl;

	// 显示法

	// 默认构造函数调用
	Constructor constructor3;
	// 有参构造函数调用
	Constructor constructor4 = Constructor(10);
	// 拷贝构造函数调用
	Constructor constructor5 = Constructor(constructor4);

	// 匿名对象：执行结束后立即被系统回收
	Constructor(10);
	cout << "After anonymous object recycled..." << endl;
	// 不能用拷贝构造函数初始化匿名对象
	// 编译器认为 Constructor(constructor4) 等价于对象声明 Constructor constructor4 
	// Constructor(constructor4);


	// 隐式转换法

	// 有参构造函数调用
	Constructor constructor6 = 10;
	// 拷贝构造函数调用
	Constructor constructor7 = constructor6;
}

// 拷贝函数调用场景
// 使用已创建的对象初始化对象
void test01() {
	Constructor constructor1(20);
	Constructor constructor2(constructor1);
}

// 值传递方式给函数参数传值
void test02(Constructor constructor) {

}

// 值方式返回局部对象
Constructor test03() {
	Constructor constructor;
	cout << (int*)&constructor << endl;
	return constructor;
}

/*
int main() {

	// test();

	test01();

	Constructor constructor;

	test02(constructor);

	Constructor constructor1 = test03();
	cout << (int*)&constructor1 << endl;

	system("pause");
	return 0;
}
*/