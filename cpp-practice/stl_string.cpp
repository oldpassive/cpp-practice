#include<iostream>
using namespace std;
#include<string>

void stringConstructTest()
{
	string s1;

	const char* str = "Hello World";

	string s2(str);
	cout << "s2 = " << s2 << endl;

	string s3(s2);
	cout << "s3 = " << s3 << endl;

	string s4(10, 'a');
	cout << "s4 = " << s4 << endl;
}

void stringAssignTest()
{
	string s1;
	s1 = "Hello World";
	cout << "s1 = " << s1 << endl;

	string s2;
	s2 = s1;
	cout << "s2 = " << s2 << endl;

	string s3;
	s3 = 'a';
	cout << "s3 = " << s3 << endl;

	string s4;
	s4.assign("Hello C++");
	cout << "s4 = " << s4 << endl;

	string s5;
	s5.assign("Hello C++", 5);
	cout << "s5 = " << s5 << endl;

	string s6;
	s6.assign(s5);
	cout << "s6 = " << s6 << endl;

	string s7;
	s7.assign(5, 'a');
	cout << "s7 = " << s7 << endl;
}

int main() {

	stringConstructTest();
	stringAssignTest();

	system("pause");
	return 0;
}

