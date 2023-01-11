#include<iostream>
using namespace std;

class InitializerList {

public:

	// 初始化列表方式初始化
	InitializerList(int a, int b, int c) : i_a(a), i_b(b), i_c(c) {}

	int i_a;
	int i_b;
	int i_c;
};

int main() {

	InitializerList list(10, 20, 30);
	cout << "i_a = " << list.i_a << endl;
	cout << "i_b = " << list.i_b << endl;
	cout << "i_c = " << list.i_c << endl;

	system("pause");
	return 0;
}