#include<iostream>
using namespace std;
#include<map>

void printMap(map<int, int>& m)
{
	for (map<int, int>::iterator it = m.begin(); it != m.end(); it++)
	{
		cout << "key = " << (*it).first << " value = "
			<< it->second << endl;
	}
	cout << endl;
}

void mapConstructTest()
{
	map<int, int> m;
	m.insert(pair<int, int>(1, 10));
	m.insert(pair<int, int>(3, 30));
	m.insert(pair<int, int>(2, 20));
	m.insert(pair<int, int>(4, 40));
	printMap(m);

	map<int, int> m2(m);
	printMap(m2);

	map<int, int> m3;
	m3 = m2;
	printMap(m3);
}

void mapSizeAndSwapTest()
{
	map<int, int> m;
	m.insert(pair<int, int>(1, 10));
	m.insert(pair<int, int>(3, 30));
	m.insert(pair<int, int>(2, 20));
	m.insert(pair<int, int>(4, 40));
	cout << "Map is empty? " << m.empty() << endl;
	cout << "Map size: " << m.size() << endl;
	map<int, int> m2;
	m2.insert(pair<int, int>(5, 50));
	m2.insert(pair<int, int>(7, 70));
	m2.insert(pair<int, int>(6, 60));
	printMap(m);
	printMap(m2);
	m.swap(m2);
	printMap(m);
	printMap(m2);
}

void mapFindAndCountTest()
{
	map<int, int> m;
	m.insert(pair<int, int>(1, 10));
	m.insert(pair<int, int>(3, 30));
	m.insert(pair<int, int>(2, 20));
	m.insert(pair<int, int>(4, 40));
	map<int, int>::iterator pos = m.find(3);
	if (pos != m.end()) cout << "Found value: " << pos->second << endl;
	else cout << "Not found." << endl;
	int num = m.count(3);
	cout << "num = " << num << endl;
}

void mapInsertAndEraseTest()
{
	map<int, int> m;
	m.insert(pair<int, int>(1, 10));
	m.insert(make_pair(2, 20));
	m.insert(map<int, int>::value_type(3, 30));
	m[4] = 40;
	cout << m[5] << endl;
	printMap(m);
	m.erase(m.begin());
	printMap(m);
	m.erase(3);
	printMap(m);
	// m.erase(m.begin(), m.end());
	m.clear();
	printMap(m);
}

class reverseComparator
{
public:
	bool operator()(int v1, int v2) const
	{
		return v1 > v2;
	}
};

void mapSortTest()
{
	map<int, int, reverseComparator> m;
	m.insert(make_pair(1, 10));
	m.insert(make_pair(2, 20));
	m.insert(make_pair(3, 30));
	m.insert(make_pair(4, 40));
	for (map<int, int, reverseComparator>::iterator it = m.begin(); it != m.end(); it++)
	{
		cout << "key = " << it->first << "value = " << it->second << endl;
	}
}

/*
int main()
{
	mapConstructTest();
	mapSizeAndSwapTest();
	mapInsertAndEraseTest();
	mapFindAndCountTest();
	mapSortTest();

	system("pause");
	return 0;
}
*/