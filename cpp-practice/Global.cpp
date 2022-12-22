#include<iostream>
using namespace std;

// 全局变量
int g_a = 10;
int g_b = 10;

// 全局常量： const修饰的全局变量
const int c_g_a = 10;
const int c_g_b = 10;
/*
int main() {

	// 全局区： 全局变量、静态变量、常量
	// 普通局部变量
	int a = 10;
	int b = 10;
	cout << "a's address: " << (int)&a << endl;
	cout << "b's address: " << (int)&b << endl;

	// 全局变量
	cout << "g_a's address: " << (int)&g_a << endl;
	cout << "g_b's address: " << (int)&g_b << endl;

	// 静态变量
	static int s_a = 10;
	static int s_b = 10;
	cout << "s_a's address: " << (int)&s_a << endl;
	cout << "s_b's address: " << (int)&s_b << endl;

	// 常量
	// 字符串常量
	cout << "'Hello world' address: " << (int)&"Hello world" << endl;

	// const修饰的变量
	// 全局常量： const修饰的全局变量
	cout << "c_g_a's address: " << (int)&c_g_a << endl;
	cout << "c_g_b's address: " << (int)&c_g_b << endl;

	// const修饰的局部变量
	const int c_l_a = 10;
	const int c_l_b = 10;
	cout << "c_l_a's address: " << (int)&c_l_a << endl;
	cout << "c_l_b's address: " << (int)&c_l_b << endl;

	system("pause");
	return 0;
}
*/