#include<iostream>
using namespace std;

// 栈区的数据由编译器管理开辟和释放

int* func(int b) {
	// 局部变量：存放在栈区，函数执行完后自动释放
	int a = 10;
	b = 100;
	// 不要返回局部变量的地址
	return &a;
}

/*
int main() {
	int* p = func();
	cout << *p << endl; // 第一次编译器保留了数据
	cout << *p << endl;
	system("pause");
	return 0;
}
*/