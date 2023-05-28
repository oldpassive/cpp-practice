#include <iostream>
using namespace std;
#include<vector>
#include<algorithm>

void vectorPrint(int val)
{
	cout << val << endl;
}

void vectorTestOne()
{
	vector<int> v;

	v.push_back(10);
	v.push_back(20);
	v.push_back(30);
	v.push_back(40);

	// 迭代器
	// 起始迭代器：指向容器中第一个元素
	vector<int>::iterator iteratorBegin = v.begin();
	// 结束迭代器：指向容器中最后一个元素的下一个位置
	vector<int>::iterator iteratorEnd = v.end();

	while (iteratorBegin != iteratorEnd)
	{
		cout << *iteratorBegin << endl;
		iteratorBegin++;
	}

	for (vector<int>::iterator it = v.begin(); it != v.end(); it++)
	{
		cout << *it << endl;
	}

	for_each(v.begin(), v.end(), vectorPrint);
}

int main() {

	vectorTestOne();

	system("pause");
	return 0;
}
