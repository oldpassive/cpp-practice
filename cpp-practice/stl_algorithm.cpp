#include<iostream>
using namespace std;
#include<vector>
#include<algorithm>
#include<string>
#include<ctime>
#include<numeric>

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
	cout << endl;
	for_each(v.begin(), v.end(), PrintInt());
	cout << endl;
}

class TransformFunction
{
public:
	int operator()(int v)
	{
		return v + 100;
	}
};

void transformTest()
{
	vector<int> v;
	for (int i = 0; i < 10; i++)
	{
		v.push_back(i);
	}
	vector<int> t;
	// 目标容器需要提前开辟空间
	t.resize(v.size());
	transform(v.begin(), v.end(), t.begin(), TransformFunction());
	for_each(t.begin(), t.end(), PrintInt());
	cout << endl;
}

class Person
{
public:
	Person(string name, int age)
	{
		this->name = name;
		this->age = age;
	}

	string name;
	int age;

	// 重载等号
	bool operator==(const Person& p)
	{
		if (this->name == p.name && this->age == p.age)
		{
			return true;
		}
		else {
			return false;
		}
	}
};

void findTest()
{
	vector<int> v;
	for (int i = 0; i < 10; i++)
	{
		v.push_back(i);
	}
	vector<int>::iterator it = find(v.begin(), v.end(), 5);
	cout << "Found 5 = " << (it != v.end()) << endl;
	vector<Person> vp;
	Person p1("A", 30);
	Person p2("B", 31);
	Person p3("C", 32);
	Person p4("D", 33);
	vp.push_back(p1);
	vp.push_back(p2);
	vp.push_back(p3);
	vp.push_back(p4);
	Person p5("B", 31);
	vector<Person>::iterator itp = find(vp.begin(), vp.end(), p5);
	cout << "Found p2 = " << (itp != vp.end()) << endl;
}

class GreaterThanFive
{
public:
	bool operator()(int val)
	{
		return val > 5;
	}
};

class AgeGreaterThanTwenty
{
public:
	bool operator()(Person& p)
	{
		return p.age > 20;
	}
};

void findIfTest()
{
	vector<int> v;
	for (int i = 0; i < 10; i++)
	{
		v.push_back(i);
	}
	vector<int>::iterator it = find_if(v.begin(), v.end(),
		GreaterThanFive());
	cout << "Found integer greater than 5 = " << (it != v.end()) << endl;
	vector<Person> vp;
	Person p1("A", 30);
	Person p2("B", 31);
	Person p3("C", 32);
	Person p4("D", 33);
	vp.push_back(p1);
	vp.push_back(p2);
	vp.push_back(p3);
	vp.push_back(p4);
	vector<Person>::iterator itp = find_if(vp.begin(), vp.end(),
		AgeGreaterThanTwenty());
	cout << "Found person with age greater than 20 = "
		<< (itp != vp.end()) << ", Age: " << itp->age << endl;
}

void adjacentFindTest()
{
	vector<int> v;
	v.push_back(0);
	v.push_back(2);
	v.push_back(0);
	v.push_back(3);
	v.push_back(1);
	v.push_back(4);
	v.push_back(3);
	v.push_back(3);

	vector<int>::iterator pos = adjacent_find(v.begin(), v.end());
	cout << "Found adjacent duplicates = " << (pos != v.end()) << endl;
}

void binarySearchTest()
{
	vector<int> v;
	for (int i = 0; i < 10; i++)
	{
		v.push_back(i);
	}
	// 容器需要有序
	cout << "Found 9 = " << binary_search(v.begin(), v.end(), 9) << endl;
}

void countTest()
{
	vector<int> v;
	v.push_back(10);
	v.push_back(20);
	v.push_back(30);
	v.push_back(40);
	v.push_back(40);
	cout << "Count of 40 = " << count(v.begin(), v.end(), 40) << endl;
}

void countIfTest()
{
	vector<int> v;
	v.push_back(1);
	v.push_back(2);
	v.push_back(30);
	v.push_back(4);
	v.push_back(40);
	cout << "Count greater than 5 = " <<
		count_if(v.begin(), v.end(), GreaterThanFive()) << endl;
	vector<Person> vp;
	Person p1("A", 30);
	Person p2("B", 31);
	Person p3("C", 32);
	Person p4("D", 33);
	vp.push_back(p1);
	vp.push_back(p2);
	vp.push_back(p3);
	vp.push_back(p4);
	cout << "Count people age greater than 20 = " <<
		count_if(vp.begin(), vp.end(), AgeGreaterThanTwenty()) << endl;
}

void sortTest()
{
	vector<int> v;
	v.push_back(1);
	v.push_back(2);
	v.push_back(30);
	v.push_back(4);
	v.push_back(40);
	sort(v.begin(), v.end());
	for_each(v.begin(), v.end(), PrintInt());
	cout << endl;
	sort(v.begin(), v.end(), greater<int>());
	for_each(v.begin(), v.end(), PrintInt());
	cout << endl;
}

void randomShuffleTest()
{
	srand((unsigned int)time(NULL));
	vector<int> v;
	for (int i = 0; i < 10; i++)
	{
		v.push_back(i);
	}
	random_shuffle(v.begin(), v.end());
	for_each(v.begin(), v.end(), PrintInt());
	cout << endl;
}

void mergeTest()
{
	vector<int> v1;
	vector<int> v2;
	for (int i = 0; i < 10; i++)
	{
		v1.push_back(i);
		v2.push_back(i + 1);
	}
	vector<int> v3;
	v3.resize(v1.size() + v2.size());
	merge(v1.begin(), v1.end(), v2.begin(), v2.end(), v3.begin());
	for_each(v3.begin(), v3.end(), PrintInt());
	cout << endl;
}

void reverseTest()
{
	vector<int> v;
	v.push_back(10);
	v.push_back(20);
	v.push_back(30);
	v.push_back(40);
	for_each(v.begin(), v.end(), PrintInt());
	cout << endl;
	reverse(v.begin(), v.end());
	for_each(v.begin(), v.end(), PrintInt());
	cout << endl;
}

void copyTest() {
	vector<int> v1;
	for (int i = 0; i < 10; i++)
	{
		v1.push_back(i);
	}
	vector<int> v2;
	v2.resize(v1.size());
	copy(v1.begin(), v1.end(), v2.begin());
	for_each(v2.begin(), v2.end(), PrintInt());
	cout << endl;
}

void replaceTest() {
	vector<int> v;
	v.push_back(10);
	v.push_back(20);
	v.push_back(30);
	v.push_back(40);
	v.push_back(10);
	for_each(v.begin(), v.end(), PrintInt());
	cout << endl;
	replace(v.begin(), v.end(), 10, 100);
	for_each(v.begin(), v.end(), PrintInt());
	cout << endl;
}

void replaceIfTest()
{
	vector<int> v;
	v.push_back(1);
	v.push_back(2);
	v.push_back(3);
	v.push_back(6);
	v.push_back(4);
	v.push_back(10);
	for_each(v.begin(), v.end(), PrintInt());
	cout << endl;
	replace_if(v.begin(), v.end(), GreaterThanFive(), 60);
	for_each(v.begin(), v.end(), PrintInt());
	cout << endl;
}

void swapTest()
{
	vector<int>v1;
	vector<int>v2;
	for (int i = 0; i < 10; i++)
	{
		v1.push_back(i);
		v2.push_back(i + 100);
	}
	for_each(v1.begin(), v1.end(), PrintInt());
	cout << endl;
	for_each(v2.begin(), v2.end(), PrintInt());
	cout << endl;
	swap(v1, v2);
	for_each(v1.begin(), v1.end(), PrintInt());
	cout << endl;
	for_each(v2.begin(), v2.end(), PrintInt());
	cout << endl;
}

void accumulateTest()
{
	vector<int> v;
	for (int i = 0; i < 10; i++)
	{
		v.push_back(i);
	}
	int total = accumulate(v.begin(), v.end(), 1000);
	cout << total << endl;
}

void fillTest()
{
	vector<int> v;
	v.resize(10);
	fill(v.begin(), v.end(), 100);
	for_each(v.begin(), v.end(), PrintInt());
	cout << endl;
}

void setIntersectionTest()
{
	vector<int> v1;
	vector<int> v2;
	for (int i = 0; i < 10; i++)
	{
		v1.push_back(i);
		v2.push_back(i + 5);
	}
	vector<int> t;
	t.resize(min(v1.size(), v2.size()));
	vector<int>::iterator itEnd = set_intersection(v1.begin(), v1.end(),
		v2.begin(), v2.end(), t.begin());
	for_each(t.begin(), itEnd, printInt);
	cout << endl;
}

void setUnionTest()
{
	vector<int> v1;
	vector<int> v2;
	for (int i = 0; i < 10; i++)
	{
		v1.push_back(i);
		v2.push_back(i + 5);
	}
	vector<int> t;
	t.resize(v1.size() + v2.size());
	vector<int>::iterator itEnd = set_union(v1.begin(), v1.end(), v2.begin(), v2.end(), t.begin());
	for_each(t.begin(), itEnd, printInt);
	cout << endl;
}

void setDifferenceTest()
{
	vector<int> v1;
	vector<int> v2;
	for (int i = 0; i < 10; i++)
	{
		v1.push_back(i);
		v2.push_back(i + 5);
	}
	vector<int> t;
	t.resize(max(v1.size(), v2.size()));
	vector<int>::iterator v1_diff_it = set_difference(v1.begin(), v1.end(), v2.begin(), v2.end(), t.begin());
	for_each(t.begin(), v1_diff_it, printInt);
	cout << endl;
	vector<int>::iterator v2_diff_it = set_difference(v2.begin(), v2.end(), v1.begin(), v1.end(), t.begin());
	for_each(t.begin(), v2_diff_it, printInt);
	cout << endl;
}

int main() {

	forEachTest();
	transformTest();
	findTest();
	findIfTest();
	adjacentFindTest();
	binarySearchTest();
	countTest();
	countIfTest();
	sortTest();
	randomShuffleTest();
	mergeTest();
	reverseTest();
	copyTest();
	replaceTest();
	replaceIfTest();
	swapTest();
	accumulateTest();
	fillTest();
	setIntersectionTest();
	setUnionTest();
	setDifferenceTest();

	system("pause");
	return 0;
}