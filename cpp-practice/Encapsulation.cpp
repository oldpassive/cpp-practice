#include <iostream>
using namespace std;
#include <string>
#include "Encap_Circle.h"
#include "Encap_Circle.h"

const double PI = 3.14;

// struct和class唯一区别是默认的访问权限不同
// struct - 默认访问权限为公共 public
// class - 默认访问权限为私有 private

class E_Circle {

	// 访问权限：
	// public 公共权限：
	// 成员类内可以访问，类外也可以访问
	// protected 保护权限：
	// 成员类内可以访问，类外不可以访问，子类可以访问父类
	// private 私有权限：
	// 成员类内可以访问，类外不可以访问，子类不可以访问父类
public:

	// 属性
	// 半径
	int r;

	// 行为
	// 计算周长
	double calculatePerimeter() {
		return 2 * PI * r;
	}
};

// 类的属性和行为统称为成员
// 属性：成员属性/成员变量
// 行为：成员函数/成员方法
class Student {

public:
	void setName(string name) {
		s_Name = name;
	}

	void setID(int id) {
		s_ID = id;
	}

	string getName() {
		return s_Name;
	}

	void dispalyStudentInfo() {
		cout << "Student Name: " << s_Name << " Student No: " << s_ID << endl;
	}
	// 成员属性设置为私有：控制读写权限、检测数据有效性
private:
	// public:
	string s_Name;
	int s_ID;
};

void isInsideCircle(Circle& c, Point& p) {
	int distSquare = (c.getCenter().getX() - p.getX()) * (c.getCenter().getX() - p.getX()) + (c.getCenter().getY() - p.getY()) * (c.getCenter().getY() - p.getY());
	int rSquare = c.getR() * c.getR();
	if (distSquare == rSquare) {
		cout << "The Point is on the circle." << endl;
	}
	else if (distSquare > rSquare) {
		cout << "The Point is outside the circle." << endl;
	}
	else {
		cout << "The Point is inside the circle." << endl;
	}
}

/*
int main() {

	// 实例化对象
	E_Circle c;
	c.r = 10;
	cout << "Perimeter of the circle: " << c.calculatePerimeter() << endl;

	Student s;
	s.setName("Steve");
	s.setID(1);
	s.dispalyStudentInfo();

	Circle circle;
	circle.setR(10);
	Point center;
	center.setX(10);
	center.setY(0);
	circle.setCenter(center);
	Point p;
	p.setX(10);
	p.setY(9);

	isInsideCircle(circle, p);

	system("pause");
	return 0;
}
*/