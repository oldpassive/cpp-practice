#include<iostream>
using namespace std;

// 函数默认参数
// 返回值类型 函数名(形参 = 默认值) {}
// 如果某个位置有了默认参数，从这个位置从左往右都必须有默认参数
int threeSum(int a, int b = 20, int c = 30) {
	return a + b + c;
}

// 如果函数声明有默认参数，函数实现就不能有默认参数
// 声明和实现只能有一个有默认参数
int twoSum(int a = 10, int b = 10);

// 函数占位参数
// 返回值类型 函数名(数据类型) {}
// 占位参数可以有默认参数
void occupiedParamFunc(int a = 10, int = 10) {
	cout << "Function with an occupied param" << endl;
}

// 函数重载：函数名相同，提高复用性
void func() {
	cout << "Call func()" << endl;
}

/*
函数重载条件：
1. 同一个作用域下（此处为全局作用域）
2. 函数名称相同
3. 函数参数类型/个数/顺序不同
*/
/*
void func(int a) {
	cout << "Call overloaded func(int a)" << endl;
}
*/

void func(double a) {
	cout << "Call overloaded func(int a)" << endl;
}

void func(int a, double b) {
	cout << "Call overloaded func(int a, double b)" << endl;
}

void func(double a, int b) {
	cout << "Call overloaded func(double a, int b)" << endl;
}

// 函数返回值不能作为重载条件
/*
int func(double a, int b) {
	cout << "Call overloaded func(double a, int b)" << endl;
}
*/

// 引用作为函数重载条件
void func(int& a) { // int& a = 10 不合法
	cout << "Call overloaded func(int& a)" << endl;
}

void func(const int& a) { // const int& a = 10;
	cout << "Call overloaded func(const int& a)" << endl;
}


// 带默认参数的函数重载
// 可能出现二义性问题
/*
void func(int a, int b = 10) {
	cout << "Call overloaded func(const int a, int b = 10)" << endl;
}
*/

/* 
int main() {
	cout << threeSum(10) << endl;
	// 如果传入了数据就使用传入的数据，否则使用默认值
	cout << threeSum(10, 30) << endl;
	cout << twoSum() << endl;

	occupiedParamFunc(10, 10);

	func();
	func(3);
	func(3.14);
	func(3, 3.14);
	func(3.14, 3);
	int a = 10;
	func(a);

	system("pause");
	return 0;
}
*/

// int twoSum(int a = 20, int b = 20) {
int twoSum(int a, int b) {
	return a + b;
}