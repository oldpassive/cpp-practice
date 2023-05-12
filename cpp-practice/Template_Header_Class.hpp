#pragma once
#include<iostream>
using namespace std;
#include<string>

template<class T1, class T2>
class TemplateHeaderClass
{
public:
	TemplateHeaderClass(T1 m1, T2 m2);

	void printInfo();

	T1 m1;
	T2 m2;
};

template<class T1, class T2>
TemplateHeaderClass<T1, T2>::TemplateHeaderClass(T1 m1, T2 m2)
{
	this->m1 = m1;
	this->m2 = m2;
}

template<class T1, class T2>
void TemplateHeaderClass<T1, T2>::printInfo()
{
	cout << "m1 = " << this->m1 << " m2 = " << this->m2 << endl;
}