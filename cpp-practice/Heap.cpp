#include<iostream>
using namespace std;

int* func() {
	// new关键字：在堆区开辟数据
	// 栈区局部变量指针，保存堆区数据
	int* p = new int(10);
	return p;
}

void heapTest() {
	// 在堆区创建10个整型数据的数组
	int* arr = new int[10];
	for (int i = 0; i < 10; i++) {
		arr[i] = i + 100;
	}
	for (int i = 0; i < 10; i++) {
		cout << arr[i] << endl;
	}
	// 释放堆区数组
	delete[] arr;
}

/* 
int main() {
	int* p = func();
	cout << *p << endl;
	// delete p;
	// cout << *p << endl;
	heapTest();
}
*/