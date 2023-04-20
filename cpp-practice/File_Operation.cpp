#include<iostream>
using namespace std;
#include<fstream>
#include<string>

void writeToFile()
{
	ofstream ofs;
	ofs.open("ofs.txt", ios::out);
	ofs << "Write to file: " << endl;
	ofs << "test" << endl;
	ofs.close();
}

void readFromFile()
{
	ifstream ifs;
	ifs.open("ofs.txt", ios::in);
	if (!ifs.is_open())
	{
		cout << "Fail to open the file." << endl;
		return;
	}
	/*
	char buf[1024] = { 0 };
	while (ifs >> buf)
	{
		cout << buf << endl;
	}
	*/

	/*
	char buf[1024] = { 0 };
	while (ifs.getline(buf, sizeof(buf)))
	{
		cout << buf << endl;
	}
	*/

	/*
	string buf;
	while (getline(ifs, buf))
	{
		cout << buf << endl;
	}
	*/

	char c;
	while ((c = ifs.get()) != EOF) // EOF: End of File
	{
		cout << c;
	}

	ifs.close();
}

class Person
{
public:
	char name[64];
	int age;
};

void binaryWriteToFile()
{
	ofstream ofs("ofsbinary.txt", ios::out | ios::binary);
	Person p = { "Jack", 18 };
	ofs.write((const char*)&p, sizeof(Person));
	ofs.close();
}

void binaryReadFromFile()
{
	ifstream ifs;
	ifs.open("ofsbinary.txt", ios::in | ios::binary);
	if (!ifs.is_open())
	{
		cout << "Failed to read from file." << endl;
		return;
	}
	Person p;
	ifs.read((char*)&p, sizeof(Person));
	cout << "Name: " << p.name << " Age: " << p.age << endl;
	ifs.close();
}

/*
int main()
{
	// writeToFile();
	// readFromFile();

	// binaryWriteToFile();
	binaryReadFromFile();

	system("pause");
	return 0;
}
*/