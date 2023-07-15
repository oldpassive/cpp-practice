#include<iostream>
using namespace std;
#include<set>

void printSet(set<int>& s)
{
	for (set<int>::iterator it = s.begin(); it != s.end(); it++)
	{
		cout << *it << " ";
	}
	cout << endl;
}

void setInsertTest()
{
	set<int> s1;
	s1.insert(10);
	s1.insert(30);
	s1.insert(40);
	s1.insert(30);
	s1.insert(20);
	// 所有元素插入时会默认排序
	// 允许插入重复值
	printSet(s1);

	set<int> s2(s1);
	printSet(s2);

	set<int>s3;
	s3 = s2;
	printSet(s3);
}

void setSizeAndSwapTest()
{
	set<int> s1;
	s1.insert(10);
	s1.insert(30);
	s1.insert(40);
	s1.insert(20);
	cout << "Is set empty? " << s1.empty() << endl;
	cout << "set size: " << s1.size() << endl;
	set<int> s2;
	s2.insert(100);
	s2.insert(300);
	s2.insert(400);
	s2.insert(200);
	s1.swap(s2);
	printSet(s1);
}

int main()
{
	setInsertTest();
	setSizeAndSwapTest();

	system("pause");
	return 0;
}