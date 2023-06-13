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

void stringAppendTest()
{
	string s = "All work and ";
	s += "no play ";
	s.append("makes ");
	s.append("Jack Torrance", 5);
	s.append("a dull boy...", 0, 11);
	cout << s << endl;
}

void stringFindTest()
{
	string s = "abcdefgde";
	cout << s.find("de") << endl;
	cout << s.find("cg") << endl;
	cout << s.rfind("de") << endl;
}

void stringReplaceTest()
{
	string s = "abcdefg";
	// 从位置1把3个字符替换为"1111"
	s.replace(1, 3, "1111");
	cout << s << endl;
}

void stringCharTest()
{
	string s = "Hello World";
	for (int i = 0; i < s.size(); i++)
	{
		if (i % 2 == 0) cout << s[i] << " ";
		else cout << s.at(i) << " ";
	}
	cout << endl;
	s[6] = 'w';
	s[0] = 'h';
	cout << s << endl;

	s.insert(0, " ");
	cout << s << endl;
	s.erase(0, 1);
	cout << s << endl;
}

void substringTest()
{
	string s = "abcdef";
	cout << s.substr(1, 3) << endl;
}

/*
int main() {

	stringConstructTest();
	stringAssignTest();
	stringAppendTest();
	stringFindTest();
	stringReplaceTest();
	stringCharTest();
	substringTest();

	system("pause");
	return 0;
}
*/

