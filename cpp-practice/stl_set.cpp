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

void setInsertAndEraseTest()
{
	set<int> s1;
	s1.insert(10);
	s1.insert(30);
	s1.insert(40);
	s1.insert(20);
	printSet(s1);
	s1.erase(s1.begin());
	printSet(s1);
	s1.erase(30);
	printSet(s1);
	s1.erase(s1.begin(), s1.end());
	s1.clear();
	cout << "Is s1 empty? " << s1.empty() << endl;
}

void setFindTest()
{
	set<int> s1;
	s1.insert(10);
	s1.insert(30);
	s1.insert(40);
	s1.insert(20);
	set<int>::iterator pos = s1.find(30);
	if (pos != s1.end()) cout << "Found" << endl;
	else cout << "Not found" << endl;
	cout << "30 counts: " << s1.count(30) << endl;
	cout << "300 counts: " << s1.count(300) << endl;
}

void multiSetTest()
{
	set<int> s;
	pair<set<int>::iterator, bool> ret = s.insert(10);
	cout << "Insert success? " << ret.second << endl;
	ret = s.insert(10);
	cout << "Insert success? " << ret.second << endl;
	multiset<int> ms;
	ms.insert(10);
	ms.insert(10);
	ms.insert(10);
	for (multiset<int>::iterator it = ms.begin(); it != ms.end(); it++)
	{
		cout << *it << " ";
	}
	cout << endl;
}

void pairTest()
{
	pair<string, int> p1("Tom", 20);
	cout << p1.first << " " << p1.second << endl;


	pair<string, int> p2("Jerry", 10);
	cout << p2.first << " " << p2.second << endl;
}

class DescIntCompare
{
public:
	bool operator()(int v1, int v2) const
	{
		return v1 > v2;
	}
};

void setSortTest()
{
	set<int, DescIntCompare> s1;
	s1.insert(10);
	s1.insert(20);
	s1.insert(40);
	s1.insert(30);
	s1.insert(50);
	for (set<int, DescIntCompare>::iterator it = s1.begin(); it != s1.end(); it++)
	{
		cout << *it << " ";
	}
	cout << endl;
}

/*
int main()
{
	setInsertTest();
	setSizeAndSwapTest();
	setInsertAndEraseTest();
	setFindTest();
	multiSetTest();
	pairTest();
	setSortTest();

	system("pause");
	return 0;
}
*/