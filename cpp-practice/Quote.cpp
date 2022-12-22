#include<iostream>
using namespace std;

// 值传递
void swapVal(int d, int e) {
	int temp = d;
	d = e;
	e = temp;
	cout << "swapVal d = " << d << endl;
	cout << "swapVal e = " << e << endl;
}

// 地址传递
void swapAddr(int* d, int* e) {
	int temp = *d;
	*d = *e;
	*e = temp;
}

// 引用传递
void swapRef(int& d, int& e) {
	int temp = d;
	d = e;
	e = temp;
}

// 返回局部变量的引用
int& returnLocalRef() {
	// 局部变量存放在栈区
	int a = 10; 
	return a;
}

int& returnStaticRef() {
	// 静态变量存放在全局区
	// 全局区数据在程序结束后系统释放
	static int a = 10; 
	return a;
}

// int* const ref = &f;
void refEss(int& ref) {
	// *ref = 100
	ref = 100;
}

void printVal(const int& val) {
	// val = 1000;
	cout << val << endl;
}

/*
int main() {
	int a = 10;
	int& b = a;
	cout << "a = " << a << endl;
	cout << "b = " << b << endl;

	b = 100;
	cout << "a = " << a << endl;
	cout << "b = " << b << endl;

	// 引用必须初始化
	// int& c;

	// 引用初始化后不可以修改
	int c = 20;
	// 赋值操作，不是更改引用
	b = c;
	cout << "a = " << a << endl;
	cout << "b = " << b << endl;
	cout << "c = " << c << endl;

	// 引用做函数参数
	int d = 10;
	int e = 20;
	// swapVal(d, e);
	// swapAddr(&d, &e);
	swapRef(d, e);
	cout << "d = " << d << endl;
	cout << "e = " << e << endl;

	// 引用做函数返回值
	// 不要返回局部变量的引用
	int& localRef = returnLocalRef();
	// 结果错误（a的内存已经被释放）
	cout << "localRef = " << localRef << endl;
	cout << "localRef = " << localRef << endl;

	int& staticRef = returnStaticRef();
	cout << "staticRef = " << staticRef << endl;
	// 如果函数的返回值是引用，则函数调用可以作为左值
	returnStaticRef() = 1000;
	cout << "staticRef = " << staticRef << endl;

	// 引用的本质是指针常量
	int f = 10;
	// int* const ref = &f;
	int& ref = f;
	// *ref = 20;
	ref = 20;
	cout << "f = " << f << endl;
	cout << "ref = " << ref << endl;
	refEss(f);
	cout << "f = " << f << endl;
	cout << "ref = " << ref << endl;

	// 常量引用：修饰形参，防止误操作
	int g = 10;
	// 引用必须引用合法的内存空间
	// int& ref1 = 10;
	int& ref1 = g;
	// 添加const关键字后，编译器修改代码为：
	// int temp = 10;
	// const int& ref2 = temp;
	const int& ref2 = 10;
	// 只读不可修改
	// ref2 = 20;
	printVal(g);
	cout << "g = " << g << endl;

	system("pause");
	return 0;
}
*/