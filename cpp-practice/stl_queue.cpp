#include <iostream>
using namespace std;
#include <queue>
#include <string>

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
};

/*
int main()
{
	queue<Person> q;

	Person p1("P1", 30);
	Person p2("P2", 31);
	Person p3("P3", 32);
	Person p4("P4", 33);

	q.push(p1);
	q.push(p2);
	q.push(p3);
	q.push(p4);

	while (!q.empty())
	{
		cout << "Queue Front: Name: " << q.front().name
			<< " Age: " << q.front().age << endl;
		cout << "Queue Back: Name: " << q.back().name
			<< " Age: " << q.back().age << endl;
		q.pop();
	}

	cout << "Queue Size: " << q.size() << endl;

	system("pause");
	return 0;
}
*/