#include <iostream>
using namespace std;

class Copy {

public:

	Copy() {
		attr = 0;
		pointer = new int(0);
		cout << "Call the constructor without parameter." << endl;
	}

	Copy(int c_attr, int p_attr) {
		attr = c_attr;
		pointer = new int(p_attr);
		cout << "Call the constructor with parameter." << endl;
	}

	Copy(const Copy& c) {
		cout << "Call the copy constructor" << endl;
		attr = c.attr;
		// 浅拷贝（默认构造函数实现）：简单的赋值拷贝操作
		// pointer = c.pointer;
		// 深拷贝：在堆区重新申请空间进行拷贝
		pointer = new int(*c.pointer);

	}

	~Copy() {
		// 析构函数释放堆区开辟的数据
		if (pointer != NULL) {
			delete pointer;
			pointer = NULL;
		}
		cout << "Call the destructor." << endl;
	}

	int attr;
	int* pointer;
};

void shallowCopy() {
	Copy c1(18, 183);
	cout << "c1.attribute = " << c1.attr << " c1.pointer = " << *c1.pointer << endl;
	// 编译器提供的拷贝构造函数会执行浅拷贝操作
	// 堆区内存会被重复释放
	Copy c2(c1);
	cout << "c2.attribute = " << c2.attr << " c2.pointer = " << *c2.pointer << endl;
}

/*
int main() {
	shallowCopy();
	system("pause");
	return 0;
}
*/