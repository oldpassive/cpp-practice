#include <iostream>
using namespace std;
#include<vector>
#include<algorithm>
#include<string>

class VectorElement {

public:
	VectorElement(string s, int i) {
		this->s = s;
		this->i = i;
	}

	string s;
	int i;
};

void printVector(int val)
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

	for_each(v.begin(), v.end(), printVector);
}

void vectorTestTwo()
{
	vector<VectorElement> ev;

	VectorElement e1("a", 1);
	VectorElement e2("b", 2);
	VectorElement e3("c", 3);
	VectorElement e4("d", 4);
	VectorElement e5("e", 5);

	ev.push_back(e1);
	ev.push_back(e2);
	ev.push_back(e3);
	ev.push_back(e4);
	ev.push_back(e5);

	for (vector<VectorElement>::iterator it = ev.begin(); it != ev.end(); it++)
	{
		cout << "s: " << (*it).s << " i: " << (*it).i << endl;
		cout << "s: " << it->s << " i: " << it->i << endl;
	}

	vector<VectorElement*> va;

	va.push_back(&e1);
	va.push_back(&e2);
	va.push_back(&e3);
	va.push_back(&e4);
	va.push_back(&e5);

	for (vector<VectorElement*>::iterator it = va.begin(); it != va.end(); it++)
	{
		cout << "s: " << (*it)->s << " i: " << (*it)->i << endl;
	}
}

void vectorTestThree()
{
	vector<vector<int>> v;

	vector<int> v1;
	vector<int> v2;
	vector<int> v3;
	vector<int> v4;

	for (int i = 0; i < 4; i++)
	{
		v1.push_back(i + 1);
		v2.push_back(i + 2);
		v3.push_back(i + 3);
		v4.push_back(i + 4);
	}

	v.push_back(v1);
	v.push_back(v2);
	v.push_back(v3);
	v.push_back(v4);

	for (vector<vector<int>>::iterator it = v.begin(); it != v.end(); it++)
	{
		for (vector<int>::iterator vit = (*it).begin(); vit != (*it).end(); vit++)
		{
			cout << *vit << " ";
		}
		cout << endl;
	}
}


void printVector(vector<int>& v)
{
	for (vector<int>::iterator it = v.begin(); it != v.end(); it++)
	{
		cout << *it << " ";
	}
	cout << endl;
}

void vectorConstructorTest()
{
	vector<int> v1;
	for (int i = 0; i < 10; i++)
	{
		v1.push_back(i);
	}
	printVector(v1);

	vector<int>v2(v1.begin(), v1.end());
	printVector(v2);

	vector<int> v3(10, 100);
	printVector(v3);

	vector<int>v4(v3);
	printVector(v4);
}

void vectorAssignmentTest()
{
	vector<int>v1;
	for (int i = 0; i < 10; i++)
	{
		v1.push_back(i);
	}
	vector<int>v2;
	v2 = v1;
	printVector(v2);

	vector<int>v3;
	v3.assign(v1.begin(), v1.end());
	printVector(v3);

	vector<int>v4;
	v4.assign(10, 100);
	printVector(v4);
}

void vectorSizeTest()
{
	vector<int> v1;
	for (int i = 0; i < 10; i++)
	{
		v1.push_back(i);
	}
	printVector(v1);
	cout << "v1 is empty: " << v1.empty() << endl;
	cout << "v1 capacity: " << v1.capacity() << endl;
	cout << "v1 size: " << v1.size() << endl;
	// 默认用0填充
	v1.resize(15, 100);
	printVector(v1);

	v1.resize(5);
	printVector(v1);
}

void vectorInsertDeleteTest()
{
	vector<int>v1;
	// 尾插法
	v1.push_back(10);
	v1.push_back(20);
	v1.push_back(30);
	v1.push_back(40);
	v1.push_back(50);
	printVector(v1);
	// 尾删法
	v1.pop_back();
	printVector(v1);
	// 插入
	v1.insert(v1.begin(), 100);
	printVector(v1);
	v1.insert(v1.begin(), 2, 1000);
	printVector(v1);
	// 删除
	v1.erase(v1.begin());
	printVector(v1);
	// 清空
	// v1.erase(v1.begin(), v1.end());
	v1.clear();
	printVector(v1);
}

void vectorGetTest()
{
	cout << "Vector Get Test" << endl;
	vector<int> v;
	for (int i = 0; i < 10; i++)
	{
		v.push_back(i);
	}
	for (int i = 0; i < v.size(); i++)
	{
		cout << v[i] << " ";
	}
	cout << endl;
	for (int i = 0; i < v.size(); i++)
	{
		cout << v.at(i) << " ";
	}
	cout << endl;
	cout << "v1's first element: " << v.front() << endl;
	cout << "v1's last element: " << v.back() << endl;
}

void vectorSwapTest()
{
	vector<int> v1;
	for (int i = 0; i < 10; i++)
	{
		v1.push_back(i);
	}
	vector<int> v2;
	for (int i = 10; i > 0; i--)
	{
		v2.push_back(i);
	}
	v1.swap(v2);
	printVector(v1);
	printVector(v2);
	cout << "v1's capacity: " << v1.capacity() << endl;
	cout << "v1's size: " << v1.size() << endl;
	v1.resize(3);
	cout << "v1's capacity after resize: " << v1.capacity() << endl;
	cout << "v1's size after resize: " << v1.size() << endl;
	// 使用swap收缩空间
	vector<int>(v1).swap(v1);
	cout << "v1's capacity after swap: " << v1.capacity() << endl;
	cout << "v1's size after swap: " << v1.size() << endl;
}

void vectorReserveTest()
{
	vector<int> v;
	// 统计开辟内存的次数
	int num = 0;
	int* p = NULL;
	v.reserve(100000);
	for (int i = 0; i < 100000; i++)
	{
		v.push_back(i);
		if (p != &v[0])
		{
			p = &v[0];
			num++;
		}
	}
	cout << "Memory assigned for " << num << " times." << endl;
}

/*
int main() {

	vectorTestOne();
	vectorTestTwo();
	vectorTestThree();
	vectorConstructorTest();
	vectorAssignmentTest();
	vectorSizeTest();
	vectorInsertDeleteTest();
	vectorGetTest();
	vectorSwapTest();
	vectorReserveTest();

	system("pause");
	return 0;
}
*/
