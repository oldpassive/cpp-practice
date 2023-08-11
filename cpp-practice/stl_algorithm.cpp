#include<iostream>
using namespace std;
#include<vector>
#include<algorithm>

void printInt(int val)
{
	cout << val << " ";
}

class PrintInt
{
public:
	void operator()(int val)
	{
		cout << val << " ";
	}
};

void forEachTest()
{
	vector<int> v;
	for (int i = 0; i < 10; i++)
	{
		v.push_back(i);
	}
	for_each(v.begin(), v.end(), printInt);
	for_each(v.begin(), v.end(), PrintInt());
}

int main() {

	forEachTest();

	system("pause");
	return 0;
}