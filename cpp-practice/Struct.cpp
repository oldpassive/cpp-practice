#include<iostream>
#include<string>
using namespace std;

struct student
{
	string name;
	int age;
	int score;
};

struct teacher {
	int id;
	string name;
	int age;
	struct student stu;
};

// 函数入参修改为指针，可以减少内存空间（不会复制副本）
void printStudent(const student* s) {
	// s->age = 17;
	cout << "Name: " << s->name << " Age: " << s->age << " Score: " << s->score << endl;
}

/*
int main() {

	// 结构体数组
	struct student stuArray[3] =
	{
		{"Jack", 40, 80},
		{"Kevin", 18, 70},
		{"Kate", 18, 60}
	};

	stuArray[2].name = "Kyle";
	stuArray[2].age = 18;
	stuArray[2].score = 80;

	for (int i = 0; i < 3; i++)
	{
		cout << "Name: " << stuArray[i].name
			<< " Age: " << stuArray[i].age
			<< " Score: " << stuArray[i].score
			<< endl;
	}

	// 结构体指针
	struct student s = { "Randall", 18, 100 };
	student* p = &s;
	cout << "Name: " << p->name
		<< " Age: " << p->age
		<< " Score: " << p->score
		<< endl;

	// 结构体嵌套
	teacher t;
	t.id = 1;
	t.name = "Jeff";
	t.age = 36;
	t.stu.name = "George";
	t.stu.age = 16;
	t.stu.score = 60;
	cout << "Student Name: " << t.stu.name
		<< " Student Age: " << t.stu.age
		<< " Student Score: " << t.stu.score << endl;

	printStudent(&s);
	cout << s.age << endl;

	system("pause");
	return 0;
}
*/