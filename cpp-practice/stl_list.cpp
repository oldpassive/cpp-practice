#include<iostream>
using namespace std;
#include<list>
#include<algorithm>

void printList(const list<int>& l)
{
	for (list<int>::const_iterator it = l.begin(); it != l.end(); it++)
	{
		cout << *it << " ";
	}
	cout << endl;
}

void listConstructorTest()
{
	list<int> l1;
	l1.push_back(10);
	l1.push_back(20);
	l1.push_back(30);
	l1.push_back(40);
	printList(l1);

	list<int>l2(l1.begin(), l1.end());
	printList(l2);

	list<int>l3(l2);
	printList(l3);

	list<int>l4(10, 1000);
	printList(l4);
}

void listAssignAndSwapTest()
{
	list<int> l1;
	l1.push_back(10);
	l1.push_back(20);
	l1.push_back(30);
	l1.push_back(40);
	list<int> l2;
	l2 = l1;
	printList(l2);
	list<int> l3;
	l3.assign(l2.begin(), l2.end());
	printList(l3);
	list<int> l4;
	l4.assign(4, 100);
	printList(l4);
	l3.swap(l4);
	printList(l3);
	printList(l4);
}

void listSizeTest()
{

	list<int> l1;
	l1.push_back(10);
	l1.push_back(20);
	l1.push_back(30);
	l1.push_back(40);
	printList(l1);
	cout << "List is empty? " << l1.empty() << endl;
	cout << "List size: " << l1.size() << endl;
	l1.resize(10, 1000);
	printList(l1);
	l1.resize(2);
	printList(l1);
}

void listInsertAndDeleteTest()
{
	list<int> l1;
	l1.push_back(10);
	l1.push_back(20);
	l1.push_back(30);
	l1.push_back(40);
	l1.push_front(100);
	l1.push_front(200);
	l1.push_front(300);
	printList(l1);
	l1.pop_back();
	printList(l1);
	l1.pop_front();
	printList(l1);
	list<int>::iterator it = l1.begin();
	l1.insert(++it, 1000);
	printList(l1);
	l1.erase(it);
	printList(l1);
	// 删除容器中所有与入参匹配的元素
	l1.remove(10);
	printList(l1);
	l1.clear();
	printList(l1);
}

void listGetTest()
{
	list<int> l1;
	l1.push_back(10);
	l1.push_back(20);
	l1.push_back(30);
	l1.push_back(40);
	cout << l1.front() << endl;
	cout << l1.back() << endl;

	list<int>::iterator it = l1.begin();
	it++;
	// it = it + 1;
}

bool descCompare(int v1, int v2)
{
	return v1 > v2;
}

void listReverseAndSortTest()
{
	list<int> l1;
	l1.push_back(10);
	l1.push_back(20);
	l1.push_back(30);
	l1.push_back(40);
	printList(l1);
	l1.reverse();
	printList(l1);
	// 不支持随机访问迭代器的容器不可以使用标准算法的排序
	// sort(l1.begin(), l1.end());
	l1.sort();
	printList(l1);
	l1.sort(descCompare);
	printList(l1);
}

/*
int main()
{
	listConstructorTest();
	listAssignAndSwapTest();
	listSizeTest();
	listInsertAndDeleteTest();
	listGetTest();
	listReverseAndSortTest();

	system("pause");
	return 0;
}
*/