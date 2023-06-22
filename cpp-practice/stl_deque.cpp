#include<iostream>
using namespace std;
#include <deque>

void printDeque(const deque<int>& d)
{
	// Ö»¶Áµü´úÆ÷
	for (deque<int>::const_iterator it = d.begin(); it != d.end(); it++)
	{
		cout << *it << " ";
	}
	cout << endl;
}

void dequeConstructTest()
{
	deque<int> d1;
	for (int i = 0; i < 10; i++)
	{
		d1.push_back(i);
	}
	printDeque(d1);

	deque<int> d2(d1.begin(), d1.end());
	printDeque(d2);

	deque<int> d3(10, 100);
	printDeque(d3);

	deque<int> d4 = d3;
	printDeque(d4);
}

int main()
{
	dequeConstructTest();

	system("pause");
	return 0;
}