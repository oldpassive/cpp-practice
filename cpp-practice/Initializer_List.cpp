#include<iostream>
using namespace std;

class ObjectMember {

public:

	ObjectMember(int i) {
		o_member = i;
		cout << "Call object member constructor." << endl;
	}

	~ObjectMember() {
		cout << "Call object member destructor." << endl;
	}

	int o_member;
};

class InitializerList {

public:

	// 初始化列表方式初始化
	InitializerList(int a, int b, int c, int d) : i_a(a), i_b(b), i_c(c), obj_member(d) {
		cout << "Call constructor." << endl;
	}

	~InitializerList() {
		cout << "Call destructor." << endl;
	}

	int i_a;
	int i_b;
	int i_c;
	// 对象成员：类成员是其他类对象
	// 构造函数先调用对象成员构造再调用自身构造
	ObjectMember obj_member;
};

/*
int main() {

	InitializerList list(10, 20, 30, 40);
	cout << "i_a = " << list.i_a << endl;
	cout << "i_b = " << list.i_b << endl;
	cout << "i_c = " << list.i_c << endl;

	system("pause");
	return 0;
}
*/