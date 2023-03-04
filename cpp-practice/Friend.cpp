#include<iostream>
using namespace std;
#include <string>

class Apartment;
class FriendClass
{
public:

	FriendClass();

	void visit();

private:

	Apartment* apartment;
};

class FriendFuncClass
{
public:
	FriendFuncClass();

	void friendVisit();

	void commonVisit();

	Apartment* apartment;
};

class Apartment
{
	// 全局函数做友元
	friend void friendGlobalFunc(Apartment* apartment);

	// 类做友元
	friend class FriendClass;

	// 类成员函数做友元
	friend void FriendFuncClass::friendVisit();

public:

	Apartment();

	string livingroom;

private:
	string bedroom;
};

// 类外写成员函数
FriendClass::FriendClass()
{
	apartment = new Apartment;
}

void FriendClass::visit()
{
	cout << "Friend class visits " << apartment->livingroom << endl;
	cout << "Friend class visits " << apartment->bedroom << endl;
}

FriendFuncClass::FriendFuncClass()
{
	apartment = new Apartment;
}

void FriendFuncClass::friendVisit() {
	cout << "Friend member function visits " << apartment->livingroom << endl;
	cout << "Friend member function visits " << apartment->bedroom << endl;
}

void FriendFuncClass::commonVisit() {
	cout << "Common member function visits " << apartment->livingroom << endl;
}

Apartment::Apartment()
{
	livingroom = "livingroom";
	bedroom = "bedroom";
}

// 全局函数
void friendGlobalFunc(Apartment* apartment)
{
	cout << "Friend global function visits " << apartment->livingroom << endl;
	cout << "Friend global function visits " << apartment->bedroom << endl;
}

/*
int main()
{
	Apartment apartment;
	friendGlobalFunc(&apartment);

	FriendClass fc;
	fc.visit();

	FriendFuncClass ffc;
	ffc.friendVisit();
	ffc.commonVisit();

	system("pause");
	return 0;
}
*/