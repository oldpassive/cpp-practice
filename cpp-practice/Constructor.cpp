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

	// 无参构造/默认构造函数
	Constructor() {
		cout << "Constructor without parameter" << endl;
	}

	// 有参构造
	Constructor(int i) {
		cout << "Constructor with parameter" << endl;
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
};

void test() {
	Constructor constructor;
}

int main() {

	test();

	Constructor constructor;

	system("pause");
	return 0;
}