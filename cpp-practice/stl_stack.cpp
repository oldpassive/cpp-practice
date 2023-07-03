#include <iostream>
using namespace std;
#include <stack>

void stackOperationTest()
{
	stack<int> s;
	s.push(10);
	s.push(20);
	s.push(30);
	s.push(40);
	while (!s.empty())
	{
		cout << "Stack top element: " << s.top() << endl;
		s.pop();
	}
	cout << "Stack size: " << s.size() << endl;
}

/*
int main()
{
	stackOperationTest();

	system("pause");
	return 0;
}
*/